#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace MiHoYo::SDK { class PSDelegate_ImeDialogCloseCallback; }
namespace MiHoYo::SDK { class PSDelegate_ImeDialogCompleteCallback; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine::UI { class InputField; }

#define MIHOYO_SDK_PSDELEGATE_OPENIMEDIALOGDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x13F64550)
#define MIHOYO_SDK_PSDELEGATE_OPENIMEDIALOGDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x13F64590)
#define MIHOYO_SDK_PSDELEGATE_OPENIMEDIALOGDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x13F64530)
#define MIHOYO_SDK_PSDELEGATE_OPENIMEDIALOGDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x13F64410)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int PSDelegate_OpenImeDialogDelegate_TypeDefinitionIndex = 44545;

	class PSDelegate_OpenImeDialogDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PSDELEGATE_OPENIMEDIALOGDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::UI::InputField* AE507BB275E5DF45, ::MiHoYo::SDK::PSDelegate_ImeDialogCloseCallback* F1D1157568D63435, ::MiHoYo::SDK::PSDelegate_ImeDialogCompleteCallback* E866908558A314AE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::InputField*, ::MiHoYo::SDK::PSDelegate_ImeDialogCloseCallback*, ::MiHoYo::SDK::PSDelegate_ImeDialogCompleteCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PSDELEGATE_OPENIMEDIALOGDELEGATE_INVOKE_OFFSET))(this, AE507BB275E5DF45, F1D1157568D63435, E866908558A314AE);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::UI::InputField* AE507BB275E5DF45, ::MiHoYo::SDK::PSDelegate_ImeDialogCloseCallback* F1D1157568D63435, ::MiHoYo::SDK::PSDelegate_ImeDialogCompleteCallback* E866908558A314AE, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::UI::InputField*, ::MiHoYo::SDK::PSDelegate_ImeDialogCloseCallback*, ::MiHoYo::SDK::PSDelegate_ImeDialogCompleteCallback*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PSDELEGATE_OPENIMEDIALOGDELEGATE_BEGININVOKE_OFFSET))(this, AE507BB275E5DF45, F1D1157568D63435, E866908558A314AE, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PSDELEGATE_OPENIMEDIALOGDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
