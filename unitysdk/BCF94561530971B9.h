#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCF94561530971B9_FF9B8D8220541E2E.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Audio::Config { class FOVBasedAudioProbeConfig; }
namespace miHoYo::HYG::Audio::Config { class ListenerAudioConfig_GeneralListenerConfiguration; }

#define BCF94561530971B9_E440D199D5322FC3_OFFSET UNITYSDK_OFFSET(0x8903170)
#define BCF94561530971B9_EA3BB1FCD1E8B3C2_OFFSET UNITYSDK_OFFSET(0x8902D40)
#define BCF94561530971B9__CTOR_OFFSET UNITYSDK_OFFSET(0x8902D20)

inline static constexpr unsigned int BCF94561530971B9_TypeDefinitionIndex = 19701;

class BCF94561530971B9 : public ::System::Object
{
public:
	::miHoYo::HYG::Audio::Config::FOVBasedAudioProbeConfig* E454BCF2104756E0; // 0x10
	::miHoYo::HYG::Audio::Config::ListenerAudioConfig_GeneralListenerConfiguration* AA0835F863CB9E20; // 0x18
	::UnityEngine::Vector3 F58C90938CFC25E0; // 0x20
	::BCF94561530971B9_FF9B8D8220541E2E E28F0B0D12E37F4A; // 0x2C

	::System::Void _ctor(::miHoYo::HYG::Audio::Config::FOVBasedAudioProbeConfig* F060E33C3417F783, ::miHoYo::HYG::Audio::Config::ListenerAudioConfig_GeneralListenerConfiguration* E22627060436CA99)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::FOVBasedAudioProbeConfig*, ::miHoYo::HYG::Audio::Config::ListenerAudioConfig_GeneralListenerConfiguration*))((::PBYTE)hIl2Cpp + BCF94561530971B9__CTOR_OFFSET))(this, F060E33C3417F783, E22627060436CA99);
	}

	::UnityEngine::Vector3 EA3BB1FCD1E8B3C2(::System::Boolean A03009D04ABD2A75)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCF94561530971B9_EA3BB1FCD1E8B3C2_OFFSET))(this, A03009D04ABD2A75);
	}

	::System::Void E440D199D5322FC3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCF94561530971B9_E440D199D5322FC3_OFFSET))(this);
	}
};
