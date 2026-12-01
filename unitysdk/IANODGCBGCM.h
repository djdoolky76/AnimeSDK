#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
template <typename T> class GAHFEIFNJIF_1;

#define IANODGCBGCM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C72E670)
#define IANODGCBGCM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C72E5A0)
#define IANODGCBGCM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C72E320)
#define IANODGCBGCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C72E660)

inline static constexpr unsigned int IANODGCBGCM_TypeDefinitionIndex = 41916;

class IANODGCBGCM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NGNGGJAGPGN; // 0x18
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* HDCLEBLHNEI; // 0x20
	::UnityEngine::CanvasGroup* GMEDGKDNEJI; // 0x28
	::MonoUITableScrollV2* MEAKJDPNEAA; // 0x30
	::UnityEngine::Transform* EMBLJKKNKNB; // 0x38
	::MonoUITableScrollV2* BJBHMACGLHI; // 0x40
	::UnityEngine::RectTransform* CMLJEIIBPNC; // 0x48
	::UnityEngine::Transform* FMHGPNOEDAI; // 0x50
	::MoleMole::MonoGamepadNavigatableList* GEAFCBEAGBI; // 0x58
	::UnityEngine::RectTransform* FLNLKDCOKJB; // 0x60
	::EBCLJGKEICM* NBIKLDMNOFI; // 0x68
	::EBCLJGKEICM* LJNJLBAILFO; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IANODGCBGCM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IANODGCBGCM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IANODGCBGCM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IANODGCBGCM_OOMHGIGLFKE_OFFSET))(this);
	}
};
