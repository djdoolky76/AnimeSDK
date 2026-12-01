#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/Battle/NPCSinglePlayableAnimLayer.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/AnimationClipPlayable.h"

namespace UnityEngine { class AvatarMask; }

#define PFILCGJMBMP_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1B8C08D0)
#define PFILCGJMBMP_IDEFAKJNNHK_OFFSET UNITYSDK_OFFSET(0x1B8C0870)
#define PFILCGJMBMP_LHCONFGDLAM_OFFSET UNITYSDK_OFFSET(0x1B8C07E0)
#define PFILCGJMBMP_LHOAKJFDKPA_OFFSET UNITYSDK_OFFSET(0x1B8C0720)
#define PFILCGJMBMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8C0710)

inline static constexpr unsigned int PFILCGJMBMP_TypeDefinitionIndex = 45626;

class PFILCGJMBMP : public ::System::Object
{
public:
	::Foundation::AssetRequestHandle FDCFMLCKNLD; // 0x10
	::UnityEngine::AvatarMask* CGDAOAOOGNJ; // 0x30
	::UnityEngine::Animations::AnimationClipPlayable IDGCLPMAIFB; // 0x38
	::MoleMole::Battle::NPCSinglePlayableAnimLayer KNDMHOMKFNM; // 0x48
	::System::Single FDJFJGGLHJP; // 0x4C
	::System::Int32 KPKBGLKKGII; // 0x50
	::System::Single PINOEPMCMDB; // 0x54
	::System::Boolean DCMMPOAFNPD; // 0x58
	::System::Byte _padding0[0x3];
	::System::Single NCFMPMDCIGB; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFILCGJMBMP__CTOR_OFFSET))(this);
	}

	::System::Boolean LHOAKJFDKPA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PFILCGJMBMP_LHOAKJFDKPA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void LHCONFGDLAM(::System::Single FDJFJGGLHJP, ::System::Single OBPLAFCJFFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PFILCGJMBMP_LHCONFGDLAM_OFFSET))(this, FDJFJGGLHJP, OBPLAFCJFFD);
	}

	::System::Void IDEFAKJNNHK(::System::Single PINOEPMCMDB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PFILCGJMBMP_IDEFAKJNNHK_OFFSET))(this, PINOEPMCMDB);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFILCGJMBMP_EBKNDCDKOGD_OFFSET))(this);
	}
};
