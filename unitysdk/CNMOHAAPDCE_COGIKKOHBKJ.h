#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class HumanCannonballCameraConfig; }

#define CNMOHAAPDCE_COGIKKOHBKJ_BLKFBOCOFBA_OFFSET UNITYSDK_OFFSET(0x8040B0)
#define CNMOHAAPDCE_COGIKKOHBKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x804020)

inline static constexpr unsigned int CNMOHAAPDCE_COGIKKOHBKJ_TypeDefinitionIndex = 51024;

struct alignas(4) CNMOHAAPDCE_COGIKKOHBKJ
{
	::System::Single BDEADEAAFPJ; // 0x10
	::System::Single MJDDJHNJKLN; // 0x14
	::System::Single HBHBGFCMMCL; // 0x18
	::System::Single FGJGBOJMHPC; // 0x1C
	::System::Single MDEPCLMKNOH; // 0x20
	::System::Single KNCHBANGCGA; // 0x24
	::System::Single OFHFBOJJKNK; // 0x28
	::System::Boolean BPNFIIOKFPG; // 0x2C
	::System::Boolean GHPLLKJCMCF; // 0x2D

	::System::Void _ctor(::UnityEngine::Vector3 AJGEIPNHMJD, ::UnityEngine::Vector3 LFNGCGMMHGK, ::UnityEngine::Vector3 AEGJACPEOBI, ::UnityEngine::Vector3 KOJOGEIJCOL, ::MoleMole::Config::HumanCannonballCameraConfig* GOPGFMPGLAA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Config::HumanCannonballCameraConfig*))((::PBYTE)hIl2Cpp + CNMOHAAPDCE_COGIKKOHBKJ__CTOR_OFFSET))(this, AJGEIPNHMJD, LFNGCGMMHGK, AEGJACPEOBI, KOJOGEIJCOL, GOPGFMPGLAA);
	}

	::System::Single BLKFBOCOFBA(::System::Single GCLGPANBPLF)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CNMOHAAPDCE_COGIKKOHBKJ_BLKFBOCOFBA_OFFSET))(this, GCLGPANBPLF);
	}
};
