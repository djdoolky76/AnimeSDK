#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::SDK { class ConsoleDelegate_ImeDialogCloseCallback; }
namespace MiHoYo::SDK { class ConsoleDelegate_ImeDialogCompleteCallback; }
namespace MiHoYo::SDK { class ConsoleImeInfo; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_SDK_CONSOLEDELEGATE_SHOWTEXTENTRYDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13F9F620)
#define MIHOYO_SDK_CONSOLEDELEGATE_SHOWTEXTENTRYDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13F9F660)
#define MIHOYO_SDK_CONSOLEDELEGATE_SHOWTEXTENTRYDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13F9F600)
#define MIHOYO_SDK_CONSOLEDELEGATE_SHOWTEXTENTRYDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13F9F4E0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int ConsoleDelegate_ShowTextEntryDelegate_TypeDefinitionIndex = 44686;

	class ConsoleDelegate_ShowTextEntryDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_SHOWTEXTENTRYDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::MiHoYo::SDK::ConsoleImeInfo* B3024CD6CFE45067, ::MiHoYo::SDK::ConsoleDelegate_ImeDialogCloseCallback* F1D1157568D63435, ::MiHoYo::SDK::ConsoleDelegate_ImeDialogCompleteCallback* E866908558A314AE)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::ConsoleImeInfo*, ::MiHoYo::SDK::ConsoleDelegate_ImeDialogCloseCallback*, ::MiHoYo::SDK::ConsoleDelegate_ImeDialogCompleteCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_SHOWTEXTENTRYDELEGATE_INVOKE_OFFSET))(this, B3024CD6CFE45067, F1D1157568D63435, E866908558A314AE);
		}

		::System::IAsyncResult* BeginInvoke(::MiHoYo::SDK::ConsoleImeInfo* B3024CD6CFE45067, ::MiHoYo::SDK::ConsoleDelegate_ImeDialogCloseCallback* F1D1157568D63435, ::MiHoYo::SDK::ConsoleDelegate_ImeDialogCompleteCallback* E866908558A314AE, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MiHoYo::SDK::ConsoleImeInfo*, ::MiHoYo::SDK::ConsoleDelegate_ImeDialogCloseCallback*, ::MiHoYo::SDK::ConsoleDelegate_ImeDialogCompleteCallback*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_SHOWTEXTENTRYDELEGATE_BEGININVOKE_OFFSET))(this, B3024CD6CFE45067, F1D1157568D63435, E866908558A314AE, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_CONSOLEDELEGATE_SHOWTEXTENTRYDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
