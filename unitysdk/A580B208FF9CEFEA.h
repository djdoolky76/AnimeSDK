#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A580B208FF9CEFEA_F08409FC97BC1418.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Audio::Config { class TerrainEditorAudioProbeConfig; }

#define A580B208FF9CEFEA_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA50D780)
#define A580B208FF9CEFEA_E440D199D5322FC3_OFFSET UNITYSDK_OFFSET(0xA50D250)
#define A580B208FF9CEFEA_EA3BB1FCD1E8B3C2_OFFSET UNITYSDK_OFFSET(0xA50D830)
#define A580B208FF9CEFEA_EAC2739A28A12698_OFFSET UNITYSDK_OFFSET(0xA50D4C0)
#define A580B208FF9CEFEA__CTOR_OFFSET UNITYSDK_OFFSET(0xA50D6B0)

inline static constexpr unsigned int A580B208FF9CEFEA_TypeDefinitionIndex = 25183;

class A580B208FF9CEFEA : public ::System::Object
{
public:
	::A580B208FF9CEFEA_F08409FC97BC1418 B68ED9AAF09C4918; // 0x10
	::miHoYo::HYG::Audio::Config::TerrainEditorAudioProbeConfig* E454BCF2104756E0; // 0x28
	::UnityEngine::Vector2 EE442AF45ED6AA89; // 0x30
	::System::Boolean BAB27394161F1022; // 0x38
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 F58C90938CFC25E0; // 0x3C

	::System::Void _ctor(::miHoYo::HYG::Audio::Config::TerrainEditorAudioProbeConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::TerrainEditorAudioProbeConfig*))((::PBYTE)hIl2Cpp + A580B208FF9CEFEA__CTOR_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void E440D199D5322FC3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A580B208FF9CEFEA_E440D199D5322FC3_OFFSET))(this);
	}

	::System::Void EAC2739A28A12698()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A580B208FF9CEFEA_EAC2739A28A12698_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A580B208FF9CEFEA_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::UnityEngine::Vector3 EA3BB1FCD1E8B3C2(::System::Boolean A03009D04ABD2A75)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A580B208FF9CEFEA_EA3BB1FCD1E8B3C2_OFFSET))(this, A03009D04ABD2A75);
	}
};
