#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/Threading/CancellationTokenSource.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x142581B0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x142582A0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14256210)

namespace System::Threading
{
	inline static constexpr unsigned int CancellationTokenSource_LinkedNCancellationTokenSource_TypeDefinitionIndex = 42497;

	class CancellationTokenSource_LinkedNCancellationTokenSource : public ::System::Threading::CancellationTokenSource
	{
	public:
		static ::System::Action_1<::System::Object*>** StaticGet_s_linkedTokenCancelDelegate()
		{
			return (::System::Action_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CancellationTokenSource_LinkedNCancellationTokenSource_TypeDefinitionIndex)->GetStaticField(0x2C758, 2);
		}
		::Il2CppArray<::System::Threading::CancellationTokenRegistration>* _linkingRegistrations; // 0x40

		::System::Void _ctor(::Il2CppArray<::System::Threading::CancellationToken>* B95B2C4691217AF0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Threading::CancellationToken>*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE__CTOR_OFFSET))(this, B95B2C4691217AF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE__CCTOR_OFFSET))();
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDNCANCELLATIONTOKENSOURCE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
