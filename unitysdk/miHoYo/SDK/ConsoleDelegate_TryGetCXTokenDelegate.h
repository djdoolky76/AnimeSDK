#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::SDK { class ConsoleDelegate_GetCXTokenCallback; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_SDK_CONSOLEDELEGATE_TRYGETCXTOKENDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13FA0890)
#define MIHOYO_SDK_CONSOLEDELEGATE_TRYGETCXTOKENDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13FA0940)
#define MIHOYO_SDK_CONSOLEDELEGATE_TRYGETCXTOKENDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13FA0850)
#define MIHOYO_SDK_CONSOLEDELEGATE_TRYGETCXTOKENDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13FA07D0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_TryGetCXTokenDelegate_TypeDefinitionIndex = 44708;

	class ConsoleDelegate_TryGetCXTokenDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_TRYGETCXTOKENDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::String* E47831AA8009D3E2, ::System::Boolean F7CC7B58E0AD8A9D, ::System::String* A4ACADEAFFD18A02, ::System::String* EE70212EDBFEFA58, ::System::UInt64 A7FBC709257F0E65, ::MiHoYo::SDK::ConsoleDelegate_GetCXTokenCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::String*, ::System::String*, ::System::UInt64, ::MiHoYo::SDK::ConsoleDelegate_GetCXTokenCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_TRYGETCXTOKENDELEGATE_INVOKE_OFFSET))(this, E47831AA8009D3E2, F7CC7B58E0AD8A9D, A4ACADEAFFD18A02, EE70212EDBFEFA58, A7FBC709257F0E65, B3D271288425E9AB);
		}

		::System::IAsyncResult* BeginInvoke(::System::String* E47831AA8009D3E2, ::System::Boolean F7CC7B58E0AD8A9D, ::System::String* A4ACADEAFFD18A02, ::System::String* EE70212EDBFEFA58, ::System::UInt64 A7FBC709257F0E65, ::MiHoYo::SDK::ConsoleDelegate_GetCXTokenCallback* B3D271288425E9AB, ::System::AsyncCallback* B54F60E2BDCEBB7C, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::String*, ::System::String*, ::System::UInt64, ::MiHoYo::SDK::ConsoleDelegate_GetCXTokenCallback*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_TRYGETCXTOKENDELEGATE_BEGININVOKE_OFFSET))(this, E47831AA8009D3E2, F7CC7B58E0AD8A9D, A4ACADEAFFD18A02, EE70212EDBFEFA58, A7FBC709257F0E65, B3D271288425E9AB, B54F60E2BDCEBB7C, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_TRYGETCXTOKENDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
