#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/MoleMole/Photo/LookAtBoneForwardAxis.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HJMOFABFFLM.h"
#include "unitysdk/NPCCrowd/Animation/FRefPose.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define JADADDDDACH_BMBFHEAENFL_1_OFFSET UNITYSDK_OFFSET(0x7F6070)
#define JADADDDDACH_BMBFHEAENFL_2_OFFSET UNITYSDK_OFFSET(0x7F6130)
#define JADADDDDACH_BMBFHEAENFL_OFFSET UNITYSDK_OFFSET(0x7F6010)
#define JADADDDDACH_HGNEECBEHOO_OFFSET UNITYSDK_OFFSET(0x160C1BE0)
#define JADADDDDACH__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6000)

inline static constexpr unsigned int JADADDDDACH_TypeDefinitionIndex = 90895;

struct alignas(4) JADADDDDACH
{
	::MLNMJOGIGBM DKGIEDOGANK; // 0x10
	::System::Single LBNKLNDGJFD; // 0x14
	::MoleMole::Photo::LookAtBoneForwardAxis JJPABLHJNIN; // 0x18

	::System::Void _ctor(::MLNMJOGIGBM NEODHGPPLJB, ::System::Single PINOEPMCMDB, ::MoleMole::Photo::LookAtBoneForwardAxis DFAGPDKEHCL)
	{
		return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::System::Single, ::MoleMole::Photo::LookAtBoneForwardAxis))((::PBYTE)hIl2Cpp + JADADDDDACH__CTOR_OFFSET))(this, NEODHGPPLJB, PINOEPMCMDB, DFAGPDKEHCL);
	}

	::UnityEngine::Vector3 BMBFHEAENFL(::NPCCrowd::Animation::FRefPose EODBFBCGLEH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::NPCCrowd::Animation::FRefPose))((::PBYTE)hIl2Cpp + JADADDDDACH_BMBFHEAENFL_OFFSET))(this, EODBFBCGLEH);
	}

	::UnityEngine::Vector3 BMBFHEAENFL_1(::HJMOFABFFLM& EODBFBCGLEH)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::HJMOFABFFLM&))((::PBYTE)hIl2Cpp + JADADDDDACH_BMBFHEAENFL_1_OFFSET))(this, EODBFBCGLEH);
	}

	/*
	static ::MLNMJOGIGBM HGNEECBEHOO(::JADADDDDACH FFGLCNJBEHC)
	{
		return ((::MLNMJOGIGBM(*)(::JADADDDDACH))((::PBYTE)hIl2Cpp + JADADDDDACH_HGNEECBEHOO_OFFSET))(FFGLCNJBEHC);
	}
	*/

	::UnityEngine::Vector3 BMBFHEAENFL_2(::UnityEngine::Quaternion GPFCLIJHAMB)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + JADADDDDACH_BMBFHEAENFL_2_OFFSET))(this, GPFCLIJHAMB);
	}
};
