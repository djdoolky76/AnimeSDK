#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EAvatarLightChangeType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace MoleMole { class UIAvatarLightSetting; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define BDIOJCBHCAI_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x832E30)
#define BDIOJCBHCAI_DKHEDDNAGEC_OFFSET UNITYSDK_OFFSET(0x761010)
#define BDIOJCBHCAI_NJGMKHPGDOH_OFFSET UNITYSDK_OFFSET(0x832DB0)
#define BDIOJCBHCAI_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x832D90)

inline static constexpr unsigned int BDIOJCBHCAI_TypeDefinitionIndex = 82324;

struct alignas(8) BDIOJCBHCAI
{
	::MoleMole::EAvatarLightChangeType GLLFFBJLCLH; // 0x10
	::System::Single EFPCOEKOGNJ; // 0x14
	::System::Single MFDAGOMMFMH; // 0x18
	::UnityEngine::Quaternion GLJGJIKMOGN; // 0x1C
	::UnityEngine::Quaternion BPMGKAGDGOG; // 0x2C
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* MEPJLCBDADN; // 0x40

	::UnityEngine::Quaternion POPLGDIOJLN(::MoleMole::UIAvatarLightSetting* EJGCDFNFGIM, ::UnityEngine::Transform* AFHBBINODCI)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::MoleMole::UIAvatarLightSetting*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BDIOJCBHCAI_POPLGDIOJLN_OFFSET))(this, EJGCDFNFGIM, AFHBBINODCI);
	}

	::System::Single NJGMKHPGDOH(::System::Single IMAGLODLJEA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BDIOJCBHCAI_NJGMKHPGDOH_OFFSET))(this, IMAGLODLJEA);
	}

	::System::Boolean DKHEDDNAGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDIOJCBHCAI_DKHEDDNAGEC_OFFSET))(this);
	}

	::UnityEngine::Quaternion APNOPDLLKKA(::System::Single JIFKLPMPILA, ::UnityEngine::Transform* AFHBBINODCI)
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID, ::System::Single, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + BDIOJCBHCAI_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA, AFHBBINODCI);
	}
};
