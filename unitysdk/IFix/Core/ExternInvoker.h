#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/IFix/Core/Call.h"

namespace IFix::Core { class VirtualMachine; }
namespace System { class Object; }

#define IFIX_CORE_EXTERNINVOKER_INVOKE_OFFSET UNITYSDK_OFFSET(0x13CE5C10)
#define IFIX_CORE_EXTERNINVOKER__CTOR_OFFSET UNITYSDK_OFFSET(0x13CE5C30)

namespace IFix::Core
{
	inline static constexpr unsigned int ExternInvoker_TypeDefinitionIndex = 60185;

	class ExternInvoker : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + IFIX_CORE_EXTERNINVOKER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::IFix::Core::VirtualMachine* F66914C2AB94DEE6, ::IFix::Core::Call& F6B59427CB88A5CB, ::System::Boolean A6AADB3DBEBADD50)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::IFix::Core::Call&, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_EXTERNINVOKER_INVOKE_OFFSET))(this, F66914C2AB94DEE6, F6B59427CB88A5CB, A6AADB3DBEBADD50);
		}
	};
}
