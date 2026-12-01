#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }
template <typename T> class GAHFEIFNJIF_1;

#define ABPBOBDIFKA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CE680D0)
#define ABPBOBDIFKA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CE67F40)
#define ABPBOBDIFKA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CE67BA0)
#define ABPBOBDIFKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE680C0)

inline static constexpr unsigned int ABPBOBDIFKA_TypeDefinitionIndex = 61885;

class ABPBOBDIFKA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KOEIHCGFKBF; // 0x18
	::UnityEngine::Transform* GNBMJHJJGPD; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* HCABDGGMDNH; // 0x28
	::FBHGBBPGIDE* FLLIILHADLH; // 0x30
	::UnityEngine::Transform* MHOJGPFJIFI; // 0x38
	::JCDKDPFBJEG* CIOBNOIAEPG; // 0x40
	::JCDKDPFBJEG* JCABPNKKFCE; // 0x48
	::EBCLJGKEICM* EHMEMGFMEEH; // 0x50
	::EFDJPODAPIJ* GOKJGOIJCHJ; // 0x58
	::UnityEngine::Transform* JJFAMMFJIEK; // 0x60
	::UnityEngine::Transform* PFNOAHLOBML; // 0x68
	::EFDJPODAPIJ* OCOOCDOABCC; // 0x70
	::GAHFEIFNJIF_1<::System::Object*>* LCNOEBGCOGG; // 0x78
	::EBCLJGKEICM* KODNANNJAPD; // 0x80
	::UnityEngine::Transform* DAHGHMCLFGI; // 0x88
	::FBHGBBPGIDE* GPOCCLAFOLF; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPBOBDIFKA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABPBOBDIFKA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABPBOBDIFKA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPBOBDIFKA_OOMHGIGLFKE_OFFSET))(this);
	}
};
