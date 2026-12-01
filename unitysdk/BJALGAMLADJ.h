#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCICGGDCKIJ.h"
#include "unitysdk/LOIHBHCJPDF.h"
#include "unitysdk/MCIADOOHEBK.h"
#include "unitysdk/MoleMole/EAvatarLightChangeType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

class DENDKKLABIH;
class LBJDBEIKCKJ;
namespace MoleMole { class UIAvatarGraphics; }
namespace System { class String; }
namespace UnityEngine { class Camera; }

#define BJALGAMLADJ_AFDKECIJPLL_OFFSET UNITYSDK_OFFSET(0x16A84580)
#define BJALGAMLADJ_BKNOFHFNOHH_OFFSET UNITYSDK_OFFSET(0x16A84530)
#define BJALGAMLADJ_CDNGOMIJJGG_OFFSET UNITYSDK_OFFSET(0x16A84330)
#define BJALGAMLADJ_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x16A84E50)
#define BJALGAMLADJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16A84320)

inline static constexpr unsigned int BJALGAMLADJ_TypeDefinitionIndex = 43366;

class BJALGAMLADJ : public ::MCIADOOHEBK
{
public:
	::LOIHBHCJPDF JHNFCMPFMJC; // 0x40
	::GCICGGDCKIJ FPBEFNIHEAJ; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJALGAMLADJ__CTOR_OFFSET))(this);
	}

	::System::Void CDNGOMIJJGG(::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::MoleMole::EAvatarLightChangeType AANIOFNBFFD, ::System::Single HNADDAHLIFJ, ::System::String* IELJEKBIPNJ, ::UnityEngine::Vector2 NFFIADGODHB, ::UnityEngine::Vector2& PELEGHDEEMM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarGraphics*, ::MoleMole::EAvatarLightChangeType, ::System::Single, ::System::String*, ::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + BJALGAMLADJ_CDNGOMIJJGG_OFFSET))(this, CMOBFACACCO, AANIOFNBFFD, HNADDAHLIFJ, IELJEKBIPNJ, NFFIADGODHB, PELEGHDEEMM);
	}

	::System::Void BKNOFHFNOHH(::MoleMole::UIAvatarGraphics* CMOBFACACCO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarGraphics*))((::PBYTE)hIl2Cpp + BJALGAMLADJ_BKNOFHFNOHH_OFFSET))(this, CMOBFACACCO);
	}

	::System::Void AFDKECIJPLL(::DENDKKLABIH* CDFJLHIODNJ, ::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::LBJDBEIKCKJ* IBLKEHCIFFI, ::MoleMole::EAvatarLightChangeType AANIOFNBFFD, ::System::Single HNADDAHLIFJ, ::System::String* IELJEKBIPNJ, ::UnityEngine::Vector4 NFFIADGODHB, ::UnityEngine::Quaternion& NCNMCPLOLCN, ::UnityEngine::Quaternion& KNMOLLILKCG)
	{
		return ((::System::Void(*)(::PVOID, ::DENDKKLABIH*, ::MoleMole::UIAvatarGraphics*, ::LBJDBEIKCKJ*, ::MoleMole::EAvatarLightChangeType, ::System::Single, ::System::String*, ::UnityEngine::Vector4, ::UnityEngine::Quaternion&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + BJALGAMLADJ_AFDKECIJPLL_OFFSET))(this, CDFJLHIODNJ, CMOBFACACCO, IBLKEHCIFFI, AANIOFNBFFD, HNADDAHLIFJ, IELJEKBIPNJ, NFFIADGODHB, NCNMCPLOLCN, KNMOLLILKCG);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA, ::DENDKKLABIH* CDFJLHIODNJ, ::LBJDBEIKCKJ* IBLKEHCIFFI, ::UnityEngine::Vector2& PELEGHDEEMM, ::UnityEngine::Quaternion& GEAJOEPIKLD, ::UnityEngine::Quaternion& CGFHAFDBLML, ::UnityEngine::Camera* PDIJEBEIMOK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::DENDKKLABIH*, ::LBJDBEIKCKJ*, ::UnityEngine::Vector2&, ::UnityEngine::Quaternion&, ::UnityEngine::Quaternion&, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + BJALGAMLADJ_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA, CDFJLHIODNJ, IBLKEHCIFFI, PELEGHDEEMM, GEAJOEPIKLD, CGFHAFDBLML, PDIJEBEIMOK);
	}
};
