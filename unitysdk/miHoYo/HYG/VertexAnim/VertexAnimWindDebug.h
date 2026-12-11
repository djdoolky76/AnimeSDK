#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_APPLYTOSHADER_OFFSET UNITYSDK_OFFSET(0xC135500)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_GETCURRENTTIME_OFFSET UNITYSDK_OFFSET(0xC134FB0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC135050)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC135390)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_PRESETLIGHTWIND_OFFSET UNITYSDK_OFFSET(0xC1352E0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_PRESETMEDIUMWIND_OFFSET UNITYSDK_OFFSET(0xC135230)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_PRESETNOWIND_OFFSET UNITYSDK_OFFSET(0xC135B60)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_PRESETSTRONGWIND_OFFSET UNITYSDK_OFFSET(0xC1359E0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_RESETPHASE_OFFSET UNITYSDK_OFFSET(0xC135AB0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_TICK_OFFSET UNITYSDK_OFFSET(0xC135740)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_UPDATE_OFFSET UNITYSDK_OFFSET(0xC135C10)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1351A0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG__CTOR_OFFSET UNITYSDK_OFFSET(0xC135A90)

namespace miHoYo::HYG::VertexAnim
{
	inline static constexpr unsigned int VertexAnimWindDebug_TypeDefinitionIndex = 11676;

	class VertexAnimWindDebug : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_ID_GlobalNoiseWindStrength()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimWindDebug_TypeDefinitionIndex)->GetStaticField(0x8610, 1);
		}
		static ::System::Int32* StaticGet_ID_GlobalWindUVOffset()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimWindDebug_TypeDefinitionIndex)->GetStaticField(0x8614, 1);
		}
		static ::System::Int32* StaticGet_ID_GlobalWindTexture()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimWindDebug_TypeDefinitionIndex)->GetStaticField(0x8618, 1);
		}
		static ::System::Int32* StaticGet_ID_GlobalDirectionalWindDir()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimWindDebug_TypeDefinitionIndex)->GetStaticField(0x861C, 1);
		}
		static ::System::Int32* StaticGet_ID_GlobalWindPhase()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimWindDebug_TypeDefinitionIndex)->GetStaticField(0x8620, 1);
		}
		::System::Single windDirectionDeg; // 0x20
		::System::Single windStrength; // 0x24
		::System::Single noiseWindStrength; // 0x28
		::System::Single phaseFrequency; // 0x2C
		::System::Boolean pausePhase; // 0x30
		::System::Byte _padding0[0x3];
		::System::Single _currentPhase; // 0x34
		::UnityEngine::Texture2D* globalWindTexture; // 0x38
		::System::Single _accumulatedPhase; // 0x40
		::UnityEngine::Vector4 _accumulatedUVOffset; // 0x44
		::System::Byte _padding1[0x4];
		::System::Double _lastTime; // 0x58

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG__CTOR_OFFSET))(this);
		}

		::System::Double GetCurrentTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_GETCURRENTTIME_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_ONDISABLE_OFFSET))(this);
		}

		::System::Void PresetMediumWind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_PRESETMEDIUMWIND_OFFSET))(this);
		}

		::System::Void PresetLightWind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_PRESETLIGHTWIND_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_ONENABLE_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_TICK_OFFSET))(this);
		}

		::System::Void PresetStrongWind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_PRESETSTRONGWIND_OFFSET))(this);
		}

		::System::Void ApplyToShader()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_APPLYTOSHADER_OFFSET))(this);
		}

		::System::Void ResetPhase()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_RESETPHASE_OFFSET))(this);
		}

		::System::Void PresetNoWind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_PRESETNOWIND_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMWINDDEBUG_UPDATE_OFFSET))(this);
		}
	};
}
