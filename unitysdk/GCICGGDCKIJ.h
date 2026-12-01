#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EAvatarLightChangeType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }

#define GCICGGDCKIJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x7AC8A0)
#define GCICGGDCKIJ_DKHEDDNAGEC_OFFSET UNITYSDK_OFFSET(0x761010)
#define GCICGGDCKIJ_NJGMKHPGDOH_OFFSET UNITYSDK_OFFSET(0x7AC810)
#define GCICGGDCKIJ_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x7AC890)

inline static constexpr unsigned int GCICGGDCKIJ_TypeDefinitionIndex = 89130;

struct alignas(8) GCICGGDCKIJ
{
	::MoleMole::EAvatarLightChangeType GLLFFBJLCLH; // 0x10
	::System::Single EFPCOEKOGNJ; // 0x14
	::System::Single MFDAGOMMFMH; // 0x18
	::UnityEngine::Vector2 GLKPHLPOLDM; // 0x1C
	::UnityEngine::Vector2 FEABKGPPBIM; // 0x24
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* MEPJLCBDADN; // 0x30

	::System::Boolean DKHEDDNAGEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCICGGDCKIJ_DKHEDDNAGEC_OFFSET))(this);
	}

	::System::Single NJGMKHPGDOH(::System::Single IMAGLODLJEA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GCICGGDCKIJ_NJGMKHPGDOH_OFFSET))(this, IMAGLODLJEA);
	}

	::UnityEngine::Vector2 POPLGDIOJLN(::MoleMole::EAvatarLightChangeType AANIOFNBFFD, ::System::Single HNADDAHLIFJ, ::System::String* IELJEKBIPNJ, ::UnityEngine::Vector2 OCMEKMCNCHM, ::UnityEngine::Vector2 NFFIADGODHB)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::MoleMole::EAvatarLightChangeType, ::System::Single, ::System::String*, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GCICGGDCKIJ_POPLGDIOJLN_OFFSET))(this, AANIOFNBFFD, HNADDAHLIFJ, IELJEKBIPNJ, OCMEKMCNCHM, NFFIADGODHB);
	}

	::UnityEngine::Vector2 APNOPDLLKKA(::System::Single JIFKLPMPILA, ::UnityEngine::Vector2 GFONHEELPPI)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GCICGGDCKIJ_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA, GFONHEELPPI);
	}
};
