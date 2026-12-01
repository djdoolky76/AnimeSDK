#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/MoleMole/Photo/LookAtBoneForwardAxis.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HJMOFABFFLM.h"
#include "unitysdk/NPCCrowd/Animation/FRefPose.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AACAGEGMAON_BMBFHEAENFL_1_OFFSET UNITYSDK_OFFSET(0x8826D0)
#define AACAGEGMAON_BMBFHEAENFL_2_OFFSET UNITYSDK_OFFSET(0x882700)
#define AACAGEGMAON_BMBFHEAENFL_OFFSET UNITYSDK_OFFSET(0x882670)
#define AACAGEGMAON_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x1B379770)
#define AACAGEGMAON__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int AACAGEGMAON_TypeDefinitionIndex = 53214;

struct alignas(4) AACAGEGMAON
{
	::MLNMJOGIGBM DKGIEDOGANK; // 0x10
	::MoleMole::Photo::LookAtBoneForwardAxis JJPABLHJNIN; // 0x14

	::System::Void _ctor(::MLNMJOGIGBM FFGLCNJBEHC, ::MoleMole::Photo::LookAtBoneForwardAxis DFAGPDKEHCL)
	{
		return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::MoleMole::Photo::LookAtBoneForwardAxis))((::PBYTE)hIl2Cpp + AACAGEGMAON__CTOR_OFFSET))(this, FFGLCNJBEHC, DFAGPDKEHCL);
	}

	::UnityEngine::Vector3 BMBFHEAENFL(::NPCCrowd::Animation::FRefPose EODBFBCGLEH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::NPCCrowd::Animation::FRefPose))((::PBYTE)hIl2Cpp + AACAGEGMAON_BMBFHEAENFL_OFFSET))(this, EODBFBCGLEH);
	}

	/*
	static ::MLNMJOGIGBM HGNEECBEHOO(::AACAGEGMAON FFGLCNJBEHC)
	{
		return ((::MLNMJOGIGBM(*)(::AACAGEGMAON))((::PBYTE)hIl2Cpp + AACAGEGMAON_HGNEECBEHOO_OFFSET))(FFGLCNJBEHC);
	}
	*/

	::UnityEngine::Vector3 BMBFHEAENFL_1(::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + AACAGEGMAON_BMBFHEAENFL_1_OFFSET))(this, GPFCLIJHAMB);
	}

	::UnityEngine::Vector3 BMBFHEAENFL_2(::HJMOFABFFLM& EODBFBCGLEH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::HJMOFABFFLM&))((::PBYTE)hIl2Cpp + AACAGEGMAON_BMBFHEAENFL_2_OFFSET))(this, EODBFBCGLEH);
	}
};
