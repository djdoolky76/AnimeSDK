#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/Threading/CancellationTokenSource.h"
#include "unitysdk/System/Threading/CancellationToken.h"

#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKED2CANCELLATIONTOKENSOURCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14258100)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKED2CANCELLATIONTOKENSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14256DD0)

namespace System::Threading
{
	inline static constexpr unsigned int CancellationTokenSource_Linked2CancellationTokenSource_TypeDefinitionIndex = 42495;

	class CancellationTokenSource_Linked2CancellationTokenSource : public ::System::Threading::CancellationTokenSource
	{
	public:
		::System::Threading::CancellationTokenRegistration _reg2; // 0x40
		::System::Threading::CancellationTokenRegistration _reg1; // 0x58

		::System::Void _ctor(::System::Threading::CancellationToken E53A75E5A58407DC, ::System::Threading::CancellationToken F10744FE8CC6EB8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKED2CANCELLATIONTOKENSOURCE__CTOR_OFFSET))(this, E53A75E5A58407DC, F10744FE8CC6EB8A);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKED2CANCELLATIONTOKENSOURCE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
