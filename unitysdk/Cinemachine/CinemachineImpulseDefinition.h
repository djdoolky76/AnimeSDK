#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineImpulseDefinition_ImpulseShapes.h"
#include "unitysdk/Cinemachine/CinemachineImpulseDefinition_ImpulseTypes.h"
#include "unitysdk/Cinemachine/CinemachineImpulseDefinition_RepeatMode.h"
#include "unitysdk/Cinemachine/CinemachineImpulseManager_EnvelopeDefinition.h"
#include "unitysdk/Cinemachine/CinemachineImpulseManager_ImpulseEvent_DirectionMode.h"
#include "unitysdk/Cinemachine/CinemachineImpulseManager_ImpulseEvent_DissipationMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineImpulseManager_ImpulseEvent; }
namespace Cinemachine { class SignalSourceAsset; }
namespace UnityEngine { class AnimationCurve; }

#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATEANDRETURNEVENT_OFFSET UNITYSDK_OFFSET(0xD88F6A0)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATEEVENT_OFFSET UNITYSDK_OFFSET(0xD885E10)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATESTANDARDSHAPES_OFFSET UNITYSDK_OFFSET(0xD88FC70)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_GETSTANDARDCURVE_OFFSET UNITYSDK_OFFSET(0xD88FC20)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_GET_IMPULSECURVE_OFFSET UNITYSDK_OFFSET(0xD890890)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_LEGACYCREATEANDRETURNEVENT_OFFSET UNITYSDK_OFFSET(0xD88F910)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD885E70)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD8860E0)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineImpulseDefinition_TypeDefinitionIndex = 57109;

	class CinemachineImpulseDefinition : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::AnimationCurve*>** StaticGet_sStandardShapes()
		{
			return (::Il2CppArray<::UnityEngine::AnimationCurve*>**)Il2CppClass::FromTypeDefinitionIndex(CinemachineImpulseDefinition_TypeDefinitionIndex)->GetStaticField(0x21320, 2);
		}
		::System::Int32 m_ImpulseChannel; // 0x10
		::Cinemachine::CinemachineImpulseDefinition_ImpulseShapes m_ImpulseShape; // 0x14
		::UnityEngine::AnimationCurve* m_CustomImpulseShape; // 0x18
		::System::Single m_ImpulseDuration; // 0x20
		::Cinemachine::CinemachineImpulseDefinition_ImpulseTypes m_ImpulseType; // 0x24
		::System::Single m_DissipationRate; // 0x28
		::System::Byte _padding0[0x4];
		::Cinemachine::SignalSourceAsset* m_RawSignal; // 0x30
		::System::Single m_AmplitudeGain; // 0x38
		::System::Single m_FrequencyGain; // 0x3C
		::Cinemachine::CinemachineImpulseDefinition_RepeatMode m_RepeatMode; // 0x40
		::System::Boolean m_Randomize; // 0x44
		::System::Byte _padding1[0x3];
		::Cinemachine::CinemachineImpulseManager_EnvelopeDefinition m_TimeEnvelope; // 0x48
		::System::Single m_ImpactRadius; // 0x68
		::Cinemachine::CinemachineImpulseManager_ImpulseEvent_DirectionMode m_DirectionMode; // 0x6C
		::Cinemachine::CinemachineImpulseManager_ImpulseEvent_DissipationMode m_DissipationMode; // 0x70
		::System::Single m_DissipationDistance; // 0x74
		::System::Single m_PropagationSpeed; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION__CTOR_OFFSET))(this);
		}

		::Cinemachine::CinemachineImpulseManager_ImpulseEvent* CreateAndReturnEvent(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 E46944FC060AAF25)
		{
			return ((::Cinemachine::CinemachineImpulseManager_ImpulseEvent*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATEANDRETURNEVENT_OFFSET))(this, E9B0D312D0999C8E, E46944FC060AAF25);
		}

		static ::UnityEngine::AnimationCurve* GetStandardCurve(::Cinemachine::CinemachineImpulseDefinition_ImpulseShapes E2B90F633D445817)
		{
			return ((::UnityEngine::AnimationCurve*(*)(::Cinemachine::CinemachineImpulseDefinition_ImpulseShapes))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_GETSTANDARDCURVE_OFFSET))(E2B90F633D445817);
		}

		static ::System::Void CreateStandardShapes()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATESTANDARDSHAPES_OFFSET))();
		}

		::System::Void CreateEvent(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 E46944FC060AAF25)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_CREATEEVENT_OFFSET))(this, E9B0D312D0999C8E, E46944FC060AAF25);
		}

		::Cinemachine::CinemachineImpulseManager_ImpulseEvent* LegacyCreateAndReturnEvent(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 E46944FC060AAF25)
		{
			return ((::Cinemachine::CinemachineImpulseManager_ImpulseEvent*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_LEGACYCREATEANDRETURNEVENT_OFFSET))(this, E9B0D312D0999C8E, E46944FC060AAF25);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_ONVALIDATE_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_ImpulseCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_GET_IMPULSECURVE_OFFSET))(this);
		}
	};
}
