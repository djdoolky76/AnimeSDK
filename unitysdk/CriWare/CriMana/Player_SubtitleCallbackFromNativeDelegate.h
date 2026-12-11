#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVEDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD903BC0)
#define CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVEDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD903C40)
#define CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVEDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0xD903BB0)
#define CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVEDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD903B40)

namespace CriWare::CriMana
{
	inline static constexpr unsigned int Player_SubtitleCallbackFromNativeDelegate_TypeDefinitionIndex = 57283;

	class Player_SubtitleCallbackFromNativeDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVEDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::System::IntPtr E82478EF5D92ECF7, ::System::IntPtr B58056B50BD4BE68)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::IntPtr))((::PBYTE)hIl2Cpp + CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVEDELEGATE_INVOKE_OFFSET))(this, E82478EF5D92ECF7, B58056B50BD4BE68);
		}

		::System::IAsyncResult* BeginInvoke(::System::IntPtr E82478EF5D92ECF7, ::System::IntPtr B58056B50BD4BE68, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::IntPtr, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVEDELEGATE_BEGININVOKE_OFFSET))(this, E82478EF5D92ECF7, B58056B50BD4BE68, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + CRIWARE_CRIMANA_PLAYER_SUBTITLECALLBACKFROMNATIVEDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
