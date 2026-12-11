#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Render { class HYGLocalLightClipProxy; }

#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXYPOOL_REBUILDPROXYMAP_OFFSET UNITYSDK_OFFSET(0xCD80990)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXYPOOL_START_OFFSET UNITYSDK_OFFSET(0xCD80F70)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXYPOOL_TRYFINDORADD_OFFSET UNITYSDK_OFFSET(0xCD80B70)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXYPOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xCD81120)
#define MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXYPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCD80B50)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int HYGLocalLightClipProxyPool_TypeDefinitionIndex = 16205;

	class HYGLocalLightClipProxyPool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Render::HYGLocalLightClipProxy*>* m_ActiveProxies; // 0x20
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Render::HYGLocalLightClipProxy*, ::System::Int32>* m_ProxyMap; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXYPOOL__CTOR_OFFSET))(this);
		}

		::System::Void RebuildProxyMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXYPOOL_REBUILDPROXYMAP_OFFSET))(this);
		}

		::System::Boolean TryFindOrAdd(::miHoYo::HYG::Render::HYGLocalLightClipProxy* F1DD59F956A5AB93)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Render::HYGLocalLightClipProxy*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXYPOOL_TRYFINDORADD_OFFSET))(this, F1DD59F956A5AB93);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXYPOOL_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGLOCALLIGHTCLIPPROXYPOOL_UPDATE_OFFSET))(this);
		}
	};
}
