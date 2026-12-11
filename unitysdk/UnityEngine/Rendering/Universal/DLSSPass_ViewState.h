#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_DlssViewData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_OptimalSettingsRequest.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_Resolution.h"
#include "unitysdk/UnityEngine/DLSSQuality.h"
#include "unitysdk/UnityEngine/DLSSOptimalSettings.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine { class DLSSContext; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14D747D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_CLEARAUTOMATICSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D73E60)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_GET_CREATEDQUALITY_OFFSET UNITYSDK_OFFSET(0x14D73E00)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_GET_DLSSCONTEXT_OFFSET UNITYSDK_OFFSET(0x14D73DF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_GET_OPTIMALSETTINGSREQUESTDATA_OFFSET UNITYSDK_OFFSET(0x14D73E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_GET_USEAUTOMATICSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D73E10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_INIT_OFFSET UNITYSDK_OFFSET(0x14D73E50)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_REQUESTUSEAUTOMATICSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D73010)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_SHOULDUSEAUTOMATICSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D73E70)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_SUBMITDLSSCOMMANDS_OFFSET UNITYSDK_OFFSET(0x14D740D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_UPDATEVIEWSTATE_OFFSET UNITYSDK_OFFSET(0x14D73F00)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D74830)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DLSSPass_ViewState_TypeDefinitionIndex = 47492;

	class DLSSPass_ViewState : public ::System::Object
	{
	public:
		::UnityEngine::DLSSContext* m_DlssContext; // 0x10
		::UnityEngine::Rendering::Universal::DLSSPass_Resolution m_CreatedOutputRes; // 0x18
		::UnityEngine::DLSSQuality m_CreatedQuality; // 0x20
		::UnityEngine::Rendering::Universal::DLSSPass_OptimalSettingsRequest m_OptimalSettingsRequest; // 0x24
		::UnityEngine::Rendering::Universal::DLSSPass_Resolution m_BackbufferRes; // 0x64
		::UnityEngine::Rendering::Universal::DLSSPass_DlssViewData m_Data; // 0x6C
		::System::Boolean m_UsingOptimalSettings; // 0x90
		::System::Boolean m_NullInputWarned; // 0x91
		::System::Boolean m_UseAutomaticSettings; // 0x92

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE__CTOR_OFFSET))(this);
		}

		::UnityEngine::DLSSContext* get_DlssContext()
		{
			return ((::UnityEngine::DLSSContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_GET_DLSSCONTEXT_OFFSET))(this);
		}

		::UnityEngine::DLSSQuality get_CreatedQuality()
		{
			return ((::UnityEngine::DLSSQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_GET_CREATEDQUALITY_OFFSET))(this);
		}

		::System::Boolean get_useAutomaticSettings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_GET_USEAUTOMATICSETTINGS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DLSSPass_OptimalSettingsRequest get_OptimalSettingsRequestData()
		{
			return ((::UnityEngine::Rendering::Universal::DLSSPass_OptimalSettingsRequest(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_GET_OPTIMALSETTINGSREQUESTDATA_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_INIT_OFFSET))(this);
		}

		::System::Void RequestUseAutomaticSettings(::System::Boolean AAAF0634AD64727D, ::UnityEngine::DLSSQuality F489F8CE4C4D1749, ::UnityEngine::Rect AB1E658AC250A521, ::UnityEngine::DLSSOptimalSettings& E1225D58E62F1C37)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::DLSSQuality, ::UnityEngine::Rect, ::UnityEngine::DLSSOptimalSettings&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_REQUESTUSEAUTOMATICSETTINGS_OFFSET))(this, AAAF0634AD64727D, F489F8CE4C4D1749, AB1E658AC250A521, E1225D58E62F1C37);
		}

		::System::Void ClearAutomaticSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_CLEARAUTOMATICSETTINGS_OFFSET))(this);
		}

		::System::Boolean ShouldUseAutomaticSettings()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_SHOULDUSEAUTOMATICSETTINGS_OFFSET))(this);
		}

		::System::Void UpdateViewState(::UnityEngine::Rendering::Universal::DLSSPass_DlssViewData& E7C97AC2AC572D0F, ::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DLSSPass_DlssViewData&, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_UPDATEVIEWSTATE_OFFSET))(this, E7C97AC2AC572D0F, ECBBC9A2DDF7A7AB);
		}

		::System::Boolean SubmitDlssCommands(::UnityEngine::Texture* FF234AD3F764F6AB, ::UnityEngine::Texture* E3BFEC822C6B4AC6, ::UnityEngine::Texture* B6D1697D7407F62D, ::UnityEngine::Texture* F846B53F2831829D, ::System::Single B04C811CB7AE00AB, ::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_SUBMITDLSSCOMMANDS_OFFSET))(this, FF234AD3F764F6AB, E3BFEC822C6B4AC6, B6D1697D7407F62D, F846B53F2831829D, B04C811CB7AE00AB, ECBBC9A2DDF7A7AB);
		}

		::System::Void Cleanup(::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_VIEWSTATE_CLEANUP_OFFSET))(this, ECBBC9A2DDF7A7AB);
		}
	};
}
