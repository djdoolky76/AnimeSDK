#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_EVALUATEVERTEXANIMLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xBFAB230)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_GETPIECERANDOM_OFFSET UNITYSDK_OFFSET(0xBFABF40)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_GET_VERTEXANIMON_OFFSET UNITYSDK_OFFSET(0xBFABF30)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_ISFINITE_1_OFFSET UNITYSDK_OFFSET(0xBFAB090)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_ISFINITE_OFFSET UNITYSDK_OFFSET(0xBFAAD20)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_ISPLATFORMIDLEENABLED_OFFSET UNITYSDK_OFFSET(0xBFABE70)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_OPENWIKI_OFFSET UNITYSDK_OFFSET(0xBFAB150)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_RESOLVEFINITELOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xBFAA640)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xBFAA5F0)
#define MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xBFAC8B0)

namespace miHoYo::HYG::VertexAnim
{
	inline static constexpr unsigned int VertexAnimCalculator_TypeDefinitionIndex = 1199;

	class VertexAnimCalculator : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_GlobalDisableVertexAnimID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimCalculator_TypeDefinitionIndex)->GetStaticField(0x84D8, 1);
		}
		static ::System::Int32* StaticGet_GlobalNoiseWindStrengthID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimCalculator_TypeDefinitionIndex)->GetStaticField(0x84DC, 1);
		}
		static ::System::Int32* StaticGet_GlobalWindPhaseID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(VertexAnimCalculator_TypeDefinitionIndex)->GetStaticField(0x84E0, 1);
		}
		// static const ::System::String* KeywordQualityHigh; // 0x0
		// static const ::System::String* KeywordQualityMedium; // 0x0
		::System::Single secondaryMotionStrength; // 0x20
		::System::Single idleAnimStrength; // 0x24
		::System::Single idleAnimInertia; // 0x28
		::UnityEngine::Vector3 originPosition; // 0x2C
		::UnityEngine::Vector2 meshParams; // 0x38
		::System::Boolean vertexAnimOn; // 0x40
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 closestCentroid; // 0x44
		::UnityEngine::Vector3 closestPivot; // 0x50
		::System::Single windMask; // 0x5C
		::System::Int32 vertexAnimType; // 0x60
		::System::Byte _padding1[0x4];
		::UnityEngine::Transform* originGameObject; // 0x68
		::System::Int32 lastEvaluatedFrame; // 0x70
		::System::Boolean _loggedNonFiniteResult; // 0x74

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 ResolveFiniteLocalPosition(::UnityEngine::Vector3 EE73A1F7CF4E4506)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_RESOLVEFINITELOCALPOSITION_OFFSET))(this, EE73A1F7CF4E4506);
		}

		static ::System::Boolean IsFinite(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_ISFINITE_OFFSET))(E195662459BB85EA);
		}

		::System::Void OpenWiki()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_OPENWIKI_OFFSET))(this);
		}

		::UnityEngine::Vector3 EvaluateVertexAnimLocalPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_EVALUATEVERTEXANIMLOCALPOSITION_OFFSET))(this);
		}

		static ::System::Boolean IsFinite_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_ISFINITE_1_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean get_VertexAnimOn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_GET_VERTEXANIMON_OFFSET))(this);
		}

		::System::Void GetPieceRandom()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_GETPIECERANDOM_OFFSET))(this);
		}

		static ::System::Boolean IsPlatformIdleEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_VERTEXANIM_VERTEXANIMCALCULATOR_ISPLATFORMIDLEENABLED_OFFSET))();
		}
	};
}
