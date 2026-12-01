#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/MoleMole/Photo/AnimationTwoBoneIKFlag.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/HJMOFABFFLM.h"
#include "unitysdk/NPCCrowd/Animation/FRefPose.h"
#include "unitysdk/UnityEngine/NapTransformData.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KBKGIHBGAGA_CHKJIJHADNB_OFFSET UNITYSDK_OFFSET(0x4E6810)
#define KBKGIHBGAGA_IBDCCKCPMDD_OFFSET UNITYSDK_OFFSET(0x4E67F0)
#define KBKGIHBGAGA_KFMBHIPMBEE_OFFSET UNITYSDK_OFFSET(0x4E6800)
#define KBKGIHBGAGA_PFOMOFFOCML_1_OFFSET UNITYSDK_OFFSET(0x604340)
#define KBKGIHBGAGA_PFOMOFFOCML_OFFSET UNITYSDK_OFFSET(0x6042E0)
#define KBKGIHBGAGA__CTOR_OFFSET UNITYSDK_OFFSET(0x604240)

inline static constexpr unsigned int KBKGIHBGAGA_TypeDefinitionIndex = 41159;

struct alignas(4) KBKGIHBGAGA
{
	// static const ::System::Int32 DPGAEBMKIGM = 0x0; // 0x0
	// static const ::System::Int32 GDLPILFNMKK = 0x1; // 0x0
	// static const ::System::Int32 AGLOABFDEOO = 0x2; // 0x0
	::MLNMJOGIGBM JEIMOFGLHOG; // 0x10
	::MLNMJOGIGBM MDDJLJCAKFK; // 0x14
	::MLNMJOGIGBM PEEIDNBJOKM; // 0x18
	::System::Single DMCMEPEMLCH; // 0x1C
	::System::Single FHFOLFPKBKB; // 0x20
	::MoleMole::Photo::AnimationTwoBoneIKFlag EOFNNPHJAIK; // 0x24

	::System::Void _ctor(::MLNMJOGIGBM NDJCAOLGGPE, ::MLNMJOGIGBM DNPMCAMAJIC, ::MLNMJOGIGBM PMFMFKHCJAK, ::System::Single EHCKMNFJKML, ::System::Single BLEELFGDCFA, ::MoleMole::Photo::AnimationTwoBoneIKFlag HDIEHDFLKMJ)
	{
		return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::MLNMJOGIGBM, ::MLNMJOGIGBM, ::System::Single, ::System::Single, ::MoleMole::Photo::AnimationTwoBoneIKFlag))((::PBYTE)hIl2Cpp + KBKGIHBGAGA__CTOR_OFFSET))(this, NDJCAOLGGPE, DNPMCAMAJIC, PMFMFKHCJAK, EHCKMNFJKML, BLEELFGDCFA, HDIEHDFLKMJ);
	}

	::System::Boolean IBDCCKCPMDD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_IBDCCKCPMDD_OFFSET))(this);
	}

	::System::Void PFOMOFFOCML(::HJMOFABFFLM& EODBFBCGLEH, ::Foundation::Unreal::FTransform3D BBKOLIBKPOI, ::UnityEngine::Vector3 CDCBLGHMFLF, ::System::Single PINOEPMCMDB)
	{
		return ((::System::Void(*)(::PVOID, ::HJMOFABFFLM&, ::Foundation::Unreal::FTransform3D, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_PFOMOFFOCML_OFFSET))(this, EODBFBCGLEH, BBKOLIBKPOI, CDCBLGHMFLF, PINOEPMCMDB);
	}

	::System::Void PFOMOFFOCML_1(::NPCCrowd::Animation::FRefPose EODBFBCGLEH, ::UnityEngine::NapTransformData BBKOLIBKPOI, ::UnityEngine::Vector3 CDCBLGHMFLF, ::System::Single PINOEPMCMDB)
	{
		return ((::System::Void(*)(::PVOID, ::NPCCrowd::Animation::FRefPose, ::UnityEngine::NapTransformData, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_PFOMOFFOCML_1_OFFSET))(this, EODBFBCGLEH, BBKOLIBKPOI, CDCBLGHMFLF, PINOEPMCMDB);
	}

	::System::Boolean CHKJIJHADNB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_CHKJIJHADNB_OFFSET))(this);
	}

	::System::Boolean KFMBHIPMBEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKGIHBGAGA_KFMBHIPMBEE_OFFSET))(this);
	}
};
