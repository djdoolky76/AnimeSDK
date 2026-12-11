#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/Threading/CancellationTokenSource.h"
#include "unitysdk/System/Threading/CancellationToken.h"

#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKED1CANCELLATIONTOKENSOURCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14258060)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKED1CANCELLATIONTOKENSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14256D10)

namespace System::Threading
{
	inline static constexpr unsigned int CancellationTokenSource_Linked1CancellationTokenSource_TypeDefinitionIndex = 42494;

	class CancellationTokenSource_Linked1CancellationTokenSource : public ::System::Threading::CancellationTokenSource
	{
	public:
		::System::Threading::CancellationTokenRegistration _reg1; // 0x40

		::System::Void _ctor(::System::Threading::CancellationToken E53A75E5A58407DC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKED1CANCELLATIONTOKENSOURCE__CTOR_OFFSET))(this, E53A75E5A58407DC);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKED1CANCELLATIONTOKENSOURCE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
