#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class MonoUIActivityRhythmColorCollection; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define OELJICFHJAG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1292D440)
#define OELJICFHJAG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1292D390)
#define OELJICFHJAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1292CFF0)
#define OELJICFHJAG__CTOR_OFFSET UNITYSDK_OFFSET(0x1292D430)

inline static constexpr unsigned int OELJICFHJAG_TypeDefinitionIndex = 87181;

class OELJICFHJAG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KDIBMOBAAMI; // 0x18
	::UnityEngine::RectTransform* PMPNEAKDOAP; // 0x20
	::UnityEngine::RectTransform* MGKNGDPNMHC; // 0x28
	::UnityEngine::Transform* DLJBMNBEJDE; // 0x30
	::MoleMole::MonoUIActivityRhythmColorCollection* MHKHGBJBKHI; // 0x38
	::UnityEngine::Transform* PDFPAFALMCH; // 0x40
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x48
	::UnityEngine::Transform* DEJMCFALPCO; // 0x50
	::ShaderAniHelp* EMHPEDHGMAE; // 0x58
	::JCDKDPFBJEG* DLFHKAIADOA; // 0x60
	::UnityEngine::Transform* HBINAKBCHEI; // 0x68
	::UnityEngine::Transform* NOEPFNOCMPK; // 0x70
	::UnityEngine::Transform* OCGCPHMAIMC; // 0x78
	::UnityEngine::Transform* FPPMAJFCILA; // 0x80
	::UnityEngine::Transform* OJBCLHOCECF; // 0x88
	::JCDKDPFBJEG* KHANLMELBHJ; // 0x90
	::UnityEngine::Transform* FCAPMDEINDL; // 0x98
	::JCDKDPFBJEG* ECMFGKOHGBH; // 0xA0
	::FBHGBBPGIDE* JPKNJPGNBLF; // 0xA8
	::FBHGBBPGIDE* BILCKHGDNHF; // 0xB0
	::UnityEngine::Transform* HCFNNHGDEHI; // 0xB8
	::UnityEngine::RectTransform* DOJOJLPIFAO; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OELJICFHJAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OELJICFHJAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OELJICFHJAG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OELJICFHJAG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
