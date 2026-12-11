#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarContext.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT_COPYTO_OFFSET UNITYSDK_OFFSET(0x99695E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT_CREATEBLANK_OFFSET UNITYSDK_OFFSET(0x9969500)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT_GET_SHARED_OFFSET UNITYSDK_OFFSET(0x99662E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT_SETUP_OFFSET UNITYSDK_OFFSET(0x9966330)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x99695D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT___IFIXBASEPROXY_COPYTO_OFFSET UNITYSDK_OFFSET(0x9969710)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT___IFIXBASEPROXY_CREATEBLANK_OFFSET UNITYSDK_OFFSET(0x9969700)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Sfx_AudioConditionContext_TypeDefinitionIndex = 22112;

	class GameplayUtilities_Sfx_AudioConditionContext : public ::miHoYo::HYG::DataSharing::ConfigVarContext
	{
	public:
		static ::miHoYo::HYG::Entities::GameplayUtilities_Sfx_AudioConditionContext** StaticGet__shared()
		{
			return (::miHoYo::HYG::Entities::GameplayUtilities_Sfx_AudioConditionContext**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Sfx_AudioConditionContext_TypeDefinitionIndex)->GetStaticField(0x8530, 2);
		}
		::UnityEngine::GameObject* gameObject; // 0x40
		::System::UInt32 eventGuid; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* CreateBlank()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT_CREATEBLANK_OFFSET))(this);
		}

		::System::Void CopyTo(::miHoYo::HYG::DataSharing::ConfigVarContext* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT_COPYTO_OFFSET))(this, A096B8638B8E9B9C);
		}

		static ::miHoYo::HYG::Entities::GameplayUtilities_Sfx_AudioConditionContext* get_Shared()
		{
			return ((::miHoYo::HYG::Entities::GameplayUtilities_Sfx_AudioConditionContext*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT_GET_SHARED_OFFSET))();
		}

		::System::Void Setup(::System::UInt32 FACD45542242DFC4, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT_SETUP_OFFSET))(this, FACD45542242DFC4, BE688BEEBC74A929);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* __iFixBaseProxy_CreateBlank()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT___IFIXBASEPROXY_CREATEBLANK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_CopyTo(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SFX_AUDIOCONDITIONCONTEXT___IFIXBASEPROXY_COPYTO_OFFSET))(this, BB578268137759BE);
		}
	};
}
