#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A7821EDD8A7F6DF0.h"
#include "unitysdk/Animancer/AnimancerState.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class B90C15F505D2C109;
namespace Animancer { class AnimancerPlayable; }
namespace miHoYo::HYG { class LipAnimData; }

#define BB79CDD661D0106A_B2D324D38FD4F711_OFFSET UNITYSDK_OFFSET(0xC5C5B40)
#define BB79CDD661D0106A_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xC5C4500)
#define BB79CDD661D0106A_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC5C4510)
#define BB79CDD661D0106A_E13B01B679174473_OFFSET UNITYSDK_OFFSET(0xC5C5940)
#define BB79CDD661D0106A_E3B6A62CC341B2CC_OFFSET UNITYSDK_OFFSET(0xC5C48B0)
#define BB79CDD661D0106A_EB9EFDBC317F5C28_OFFSET UNITYSDK_OFFSET(0xC5C5950)
#define BB79CDD661D0106A_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xC5C4230)
#define BB79CDD661D0106A_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xC5C4640)
#define BB79CDD661D0106A_FA1085AF57F186A5_OFFSET UNITYSDK_OFFSET(0xC5C4840)
#define BB79CDD661D0106A_FB954081520CF0B4_OFFSET UNITYSDK_OFFSET(0xC5C54D0)
#define BB79CDD661D0106A__CTOR_OFFSET UNITYSDK_OFFSET(0xC5C5660)

inline static constexpr unsigned int BB79CDD661D0106A_TypeDefinitionIndex = 13354;

class BB79CDD661D0106A : public ::Animancer::AnimancerState
{
public:
	::B90C15F505D2C109* BA1F828DC5E42A8A; // 0x78
	::Animancer::AnimancerPlayable* FC0976EA797D29AF; // 0x80
	::miHoYo::HYG::LipAnimData* F74CAA39F6EA7F50; // 0x88
	::A7821EDD8A7F6DF0 B1322D9CFC61293C; // 0x90
	::UnityEngine::Animations::AnimationScriptPlayable F2C2CE133019B277; // 0xC8

	::System::Void _ctor(::miHoYo::HYG::LipAnimData* AB86B43DFE29D347, ::B90C15F505D2C109* F50ADAA8F2C8B162)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LipAnimData*, ::B90C15F505D2C109*))((::PBYTE)hIl2Cpp + BB79CDD661D0106A__CTOR_OFFSET))(this, AB86B43DFE29D347, F50ADAA8F2C8B162);
	}

	::System::Void EC8C9CAE95A39D1E(::System::Boolean& E07B14FC7094DF24)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + BB79CDD661D0106A_EC8C9CAE95A39D1E_OFFSET))(this, E07B14FC7094DF24);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB79CDD661D0106A_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB79CDD661D0106A_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Double FA1085AF57F186A5()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + BB79CDD661D0106A_FA1085AF57F186A5_OFFSET))(this);
	}

	::System::Void E3B6A62CC341B2CC(::UnityEngine::Playables::Playable& E24F2F5AE57FDDE6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable&))((::PBYTE)hIl2Cpp + BB79CDD661D0106A_E3B6A62CC341B2CC_OFFSET))(this, E24F2F5AE57FDDE6);
	}

	::Animancer::AnimancerState* FB954081520CF0B4(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
	{
		return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + BB79CDD661D0106A_FB954081520CF0B4_OFFSET))(this, BC540AF61DCC47B7);
	}

	::System::Void E13B01B679174473(::System::Boolean& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + BB79CDD661D0106A_E13B01B679174473_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB79CDD661D0106A_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void EB9EFDBC317F5C28(::System::Double E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + BB79CDD661D0106A_EB9EFDBC317F5C28_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single B2D324D38FD4F711()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BB79CDD661D0106A_B2D324D38FD4F711_OFFSET))(this);
	}
};
