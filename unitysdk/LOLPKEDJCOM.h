#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDIOJCBHCAI.h"
#include "unitysdk/GCICGGDCKIJ.h"
#include "unitysdk/LOIHBHCJPDF.h"
#include "unitysdk/MCIADOOHEBK.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

class DENDKKLABIH;
class LBJDBEIKCKJ;
namespace MoleMole { class UIAvatarGraphics; }
namespace MoleMole { class UIAvatarLightSetting; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Transform; }

#define LOLPKEDJCOM_AFDKECIJPLL_OFFSET UNITYSDK_OFFSET(0x11D5A230)
#define LOLPKEDJCOM_CDNGOMIJJGG_OFFSET UNITYSDK_OFFSET(0x11D5A050)
#define LOLPKEDJCOM_NBKFOJFDFGK_OFFSET UNITYSDK_OFFSET(0x11D5AAC0)
#define LOLPKEDJCOM_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x11D5AB70)
#define LOLPKEDJCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x11D5A030)

inline static constexpr unsigned int LOLPKEDJCOM_TypeDefinitionIndex = 73804;

class LOLPKEDJCOM : public ::MCIADOOHEBK
{
public:
	::GCICGGDCKIJ FPBEFNIHEAJ; // 0x40
	::UnityEngine::Transform* CDOIJNPJMNI; // 0x68
	::BDIOJCBHCAI INNPNOEKHHH; // 0x70
	::LOIHBHCJPDF JHNFCMPFMJC; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOLPKEDJCOM__CTOR_OFFSET))(this);
	}

	::System::Void CDNGOMIJJGG(::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::MoleMole::UIAvatarLightSetting* EJGCDFNFGIM, ::UnityEngine::Vector2& PELEGHDEEMM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarGraphics*, ::MoleMole::UIAvatarLightSetting*, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + LOLPKEDJCOM_CDNGOMIJJGG_OFFSET))(this, CMOBFACACCO, EJGCDFNFGIM, PELEGHDEEMM);
	}

	::System::Void AFDKECIJPLL(::DENDKKLABIH* CDFJLHIODNJ, ::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::LBJDBEIKCKJ* IBLKEHCIFFI, ::MoleMole::UIAvatarLightSetting* EJGCDFNFGIM, ::UnityEngine::Quaternion& NCNMCPLOLCN, ::UnityEngine::Quaternion& KNMOLLILKCG)
	{
		return ((::System::Void(*)(::PVOID, ::DENDKKLABIH*, ::MoleMole::UIAvatarGraphics*, ::LBJDBEIKCKJ*, ::MoleMole::UIAvatarLightSetting*, ::UnityEngine::Quaternion&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + LOLPKEDJCOM_AFDKECIJPLL_OFFSET))(this, CDFJLHIODNJ, CMOBFACACCO, IBLKEHCIFFI, EJGCDFNFGIM, NCNMCPLOLCN, KNMOLLILKCG);
	}

	::System::Void NBKFOJFDFGK(::MoleMole::UIAvatarGraphics* CMOBFACACCO, ::UnityEngine::Light* DMIOBIEKGEH, ::MoleMole::UIAvatarLightSetting* EJGCDFNFGIM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarGraphics*, ::UnityEngine::Light*, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + LOLPKEDJCOM_NBKFOJFDFGK_OFFSET))(this, CMOBFACACCO, DMIOBIEKGEH, EJGCDFNFGIM);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA, ::DENDKKLABIH* CDFJLHIODNJ, ::LBJDBEIKCKJ* IBLKEHCIFFI, ::UnityEngine::Vector2& PELEGHDEEMM, ::UnityEngine::Quaternion& GEAJOEPIKLD, ::UnityEngine::Quaternion& CGFHAFDBLML, ::UnityEngine::Camera* PDIJEBEIMOK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::DENDKKLABIH*, ::LBJDBEIKCKJ*, ::UnityEngine::Vector2&, ::UnityEngine::Quaternion&, ::UnityEngine::Quaternion&, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + LOLPKEDJCOM_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA, CDFJLHIODNJ, IBLKEHCIFFI, PELEGHDEEMM, GEAJOEPIKLD, CGFHAFDBLML, PDIJEBEIMOK);
	}
};
