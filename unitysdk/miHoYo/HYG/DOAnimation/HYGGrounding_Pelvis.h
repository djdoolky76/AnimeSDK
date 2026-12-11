#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::DOAnimation { class HYGGrounding; }

#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_GET_HEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0x88B3970)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_GET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0x88B3940)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_INITIATE_OFFSET UNITYSDK_OFFSET(0x88AEA00)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_LERPVALUE_OFFSET UNITYSDK_OFFSET(0x88B4140)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x88B3990)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_PROCESS_1_OFFSET UNITYSDK_OFFSET(0x88ADB20)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_PROCESS_OFFSET UNITYSDK_OFFSET(0x88B3AD0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_RESET_OFFSET UNITYSDK_OFFSET(0x88ABB10)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_SET_HEIGHTOFFSET_OFFSET UNITYSDK_OFFSET(0x88B3980)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_SET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0x88B3960)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS__CTOR_OFFSET UNITYSDK_OFFSET(0x88AE880)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HYGGrounding_Pelvis_TypeDefinitionIndex = 19537;

	class HYGGrounding_Pelvis : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::HYGGrounding* grounding; // 0x10
		::System::Boolean initiated; // 0x18
		::System::Byte _padding0[0x3];
		::System::Single damperF; // 0x1C
		::UnityEngine::Vector3 lastRootPosition; // 0x20
		::System::Single _heightOffset_k__BackingField; // 0x2C
		::System::Single lastTime; // 0x30
		::UnityEngine::Vector3 _IKOffset_k__BackingField; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_IKOffset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_GET_IKOFFSET_OFFSET))(this);
		}

		::System::Void set_IKOffset(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_SET_IKOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_heightOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_GET_HEIGHTOFFSET_OFFSET))(this);
		}

		::System::Void set_heightOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_SET_HEIGHTOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Initiate(::miHoYo::HYG::DOAnimation::HYGGrounding* E1B172D2735BB113)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::HYGGrounding*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_INITIATE_OFFSET))(this, E1B172D2735BB113);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_RESET_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_ONENABLE_OFFSET))(this);
		}

		::System::Void Process(::System::Single AF7A1BF777283106, ::System::Single FBAF97BE76D3878F, ::System::Boolean E70DABABAEE60906, ::System::Single A37262E542977B12)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_PROCESS_OFFSET))(this, AF7A1BF777283106, FBAF97BE76D3878F, E70DABABAEE60906, A37262E542977B12);
		}

		::System::Void Process_1(::System::Single A9B543FB0CE9D405, ::System::Boolean E70DABABAEE60906)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_PROCESS_1_OFFSET))(this, A9B543FB0CE9D405, E70DABABAEE60906);
		}

		::System::Single LerpValue(::System::Single E195662459BB85EA, ::System::Single A729875DF9D84702, ::System::Single B3B874C60D2CC599, ::System::Single ACBA93429D11AC8D)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PELVIS_LERPVALUE_OFFSET))(this, E195662459BB85EA, A729875DF9D84702, B3B874C60D2CC599, ACBA93429D11AC8D);
		}
	};
}
