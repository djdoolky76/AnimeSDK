#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class AnimationCurve; }

#define MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_GET_AGGRODECAYRATE_OFFSET UNITYSDK_OFFSET(0x7296580)
#define MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_GET_DISTANCEBASEDAGGROMULTIPLIERCURVE_OFFSET UNITYSDK_OFFSET(0x7296540)
#define MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_GET_MOVESPEEDAGGROCURVE_OFFSET UNITYSDK_OFFSET(0x7296520)
#define MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_GET_TOOLUSAGEAGGRO_OFFSET UNITYSDK_OFFSET(0x7296560)
#define MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x72965A0)
#define MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_SET_AGGRODECAYRATE_OFFSET UNITYSDK_OFFSET(0x7296590)
#define MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_SET_DISTANCEBASEDAGGROMULTIPLIERCURVE_OFFSET UNITYSDK_OFFSET(0x7296550)
#define MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_SET_MOVESPEEDAGGROCURVE_OFFSET UNITYSDK_OFFSET(0x7296530)
#define MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_SET_TOOLUSAGEAGGRO_OFFSET UNITYSDK_OFFSET(0x7296570)
#define MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS__CTOR_OFFSET UNITYSDK_OFFSET(0x7295400)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HYGConstants_CreatureAggroConstants_TypeDefinitionIndex = 36845;

	class HYGConstants_CreatureAggroConstants : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* _DistanceBasedAggroMultiplierCurve_k__BackingField; // 0x10
		::UnityEngine::AnimationCurve* _MoveSpeedAggroCurve_k__BackingField; // 0x18
		::System::Single _ToolUsageAggro_k__BackingField; // 0x20
		::System::Single _AggroDecayRate_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS__CTOR_OFFSET))(this);
		}

		::UnityEngine::AnimationCurve* get_MoveSpeedAggroCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_GET_MOVESPEEDAGGROCURVE_OFFSET))(this);
		}

		::System::Void set_MoveSpeedAggroCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_SET_MOVESPEEDAGGROCURVE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::AnimationCurve* get_DistanceBasedAggroMultiplierCurve()
		{
			return ((::UnityEngine::AnimationCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_GET_DISTANCEBASEDAGGROMULTIPLIERCURVE_OFFSET))(this);
		}

		::System::Void set_DistanceBasedAggroMultiplierCurve(::UnityEngine::AnimationCurve* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_SET_DISTANCEBASEDAGGROMULTIPLIERCURVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ToolUsageAggro()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_GET_TOOLUSAGEAGGRO_OFFSET))(this);
		}

		::System::Void set_ToolUsageAggro(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_SET_TOOLUSAGEAGGRO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_AggroDecayRate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_GET_AGGRODECAYRATE_OFFSET))(this);
		}

		::System::Void set_AggroDecayRate(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_SET_AGGRODECAYRATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCONSTANTS_CREATUREAGGROCONSTANTS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
