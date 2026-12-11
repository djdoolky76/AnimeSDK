#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MIHOYO_HYG_BUBBLEMODULE_GETPOSFUNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC6447C0)
#define MIHOYO_HYG_BUBBLEMODULE_GETPOSFUNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC644850)
#define MIHOYO_HYG_BUBBLEMODULE_GETPOSFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0xC6447A0)
#define MIHOYO_HYG_BUBBLEMODULE_GETPOSFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xC644720)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BubbleModule_GetPosFunc_TypeDefinitionIndex = 13565;

	class BubbleModule_GetPosFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETPOSFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::Single& EFF1A49B2A0B062F, ::System::Single& B2FA2A8D8BA6CCE4, ::System::Single& AD411FDC6890B367)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETPOSFUNC_INVOKE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		::System::IAsyncResult* BeginInvoke(::System::Single& EFF1A49B2A0B062F, ::System::Single& B2FA2A8D8BA6CCE4, ::System::Single& AD411FDC6890B367, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETPOSFUNC_BEGININVOKE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::Single& EFF1A49B2A0B062F, ::System::Single& B2FA2A8D8BA6CCE4, ::System::Single& AD411FDC6890B367, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUBBLEMODULE_GETPOSFUNC_ENDINVOKE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, EA4F97DD668BF1E6);
		}
	};
}
