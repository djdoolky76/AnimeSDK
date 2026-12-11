#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_BACKGROUNDINVOKER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD567B80)
#define AMAZON_RUNTIME_INTERNAL_UTIL_BACKGROUNDINVOKER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD567BC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_BACKGROUNDINVOKER___C___CTOR_B__0_0_OFFSET UNITYSDK_OFFSET(0xD567BD0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int BackgroundInvoker___c_TypeDefinitionIndex = 40859;

	class BackgroundInvoker___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BackgroundInvoker___c_TypeDefinitionIndex)->GetStaticField(0x1310, 2);
		}
		static ::System::Action_1<::System::Action*>** StaticGet___9__0_0()
		{
			return (::System::Action_1<::System::Action*>**)Il2CppClass::FromTypeDefinitionIndex(BackgroundInvoker___c_TypeDefinitionIndex)->GetStaticField(0x1318, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_BACKGROUNDINVOKER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_BACKGROUNDINVOKER___C__CTOR_OFFSET))(this);
		}

		::System::Void __ctor_b__0_0(::System::Action* B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_BACKGROUNDINVOKER___C___CTOR_B__0_0_OFFSET))(this, B68FE63E3C4511BA);
		}
	};
}
