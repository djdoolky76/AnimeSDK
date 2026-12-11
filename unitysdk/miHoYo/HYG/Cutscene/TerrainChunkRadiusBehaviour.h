#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_APPLYTARGETRADII_OFFSET UNITYSDK_OFFSET(0xA00CC00)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_CACHECURRENTRADII_OFFSET UNITYSDK_OFFSET(0xA00D290)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xA00CD90)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xA00D4D0)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xA00D3F0)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_REFRESHTERRAINSTREAMING_OFFSET UNITYSDK_OFFSET(0xA00D180)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_RELEASEHOLD_OFFSET UNITYSDK_OFFSET(0xA00CF60)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_RESTORERADII_OFFSET UNITYSDK_OFFSET(0xA00D050)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0xA00D3E0)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0xA00D280)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0xA00CD80)
#define MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xA00D3D0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int TerrainChunkRadiusBehaviour_TypeDefinitionIndex = 23673;

	class TerrainChunkRadiusBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		static ::System::Int32* StaticGet_s_RawTileCulling()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainChunkRadiusBehaviour_TypeDefinitionIndex)->GetStaticField(0x6DEC, 1);
		}
		static ::System::Int32* StaticGet_s_RawOverlayDeferred()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainChunkRadiusBehaviour_TypeDefinitionIndex)->GetStaticField(0x6DF0, 1);
		}
		static ::System::Boolean* StaticGet_s_HasCache()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TerrainChunkRadiusBehaviour_TypeDefinitionIndex)->GetStaticField(0x6DF4, 1);
		}
		static ::System::Int32* StaticGet_s_ActiveCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainChunkRadiusBehaviour_TypeDefinitionIndex)->GetStaticField(0x6DF8, 1);
		}
		static ::System::Int32* StaticGet_s_RawOverlayCulling()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainChunkRadiusBehaviour_TypeDefinitionIndex)->GetStaticField(0x6DFC, 1);
		}
		static ::System::Int32* StaticGet_s_RawTileDeferred()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainChunkRadiusBehaviour_TypeDefinitionIndex)->GetStaticField(0x6E00, 1);
		}
		static ::System::Int32* StaticGet_s_RawOverlayImmediate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainChunkRadiusBehaviour_TypeDefinitionIndex)->GetStaticField(0x6E04, 1);
		}
		static ::System::Int32* StaticGet_s_RawTileImmediate()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TerrainChunkRadiusBehaviour_TypeDefinitionIndex)->GetStaticField(0x6E08, 1);
		}
		::System::Int32 targetImmediateChunkRadius; // 0x10
		::System::Int32 targetDeferredChunkRadius; // 0x14
		::System::Boolean _holding; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void ApplyTargetRadii()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_APPLYTARGETRADII_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPlay(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPLAY_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		::System::Void ReleaseHold()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_RELEASEHOLD_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnBehaviourPause(::UnityEngine::Playables::Playable BB578268137759BE, ::UnityEngine::Playables::FrameData E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR___IFIXBASEPROXY_ONBEHAVIOURPAUSE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		static ::System::Void RefreshTerrainStreaming()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_REFRESHTERRAINSTREAMING_OFFSET))();
		}

		static ::System::Void CacheCurrentRadii()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_CACHECURRENTRADII_OFFSET))();
		}

		::System::Void __iFixBaseProxy_OnGraphStop(::UnityEngine::Playables::Playable BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR___IFIXBASEPROXY_ONGRAPHSTOP_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable E24F2F5AE57FDDE6, ::UnityEngine::Playables::FrameData B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, E24F2F5AE57FDDE6, B3024CD6CFE45067);
		}

		static ::System::Void RestoreRadii()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TERRAINCHUNKRADIUSBEHAVIOUR_RESTORERADII_OFFSET))();
		}
	};
}
