#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
template <typename T> class GAHFEIFNJIF_1;

#define NDLGNLPAHDM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16EFBD90)
#define NDLGNLPAHDM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16EFBC20)
#define NDLGNLPAHDM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16EFB8E0)
#define NDLGNLPAHDM__CTOR_OFFSET UNITYSDK_OFFSET(0x16EFBD80)

inline static constexpr unsigned int NDLGNLPAHDM_TypeDefinitionIndex = 79488;

class NDLGNLPAHDM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* MFIGGEJGNLJ; // 0x18
	::FBHGBBPGIDE* FIKFMAHJFEJ; // 0x20
	::JCDKDPFBJEG* EBAAFBBECGE; // 0x28
	::UnityEngine::GameObject* OIHPNIEHLHG; // 0x30
	::UnityEngine::GameObject* OKLLGLOMDAK; // 0x38
	::JCDKDPFBJEG* FBDAENBOHBK; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* AGPDDOKKPDD; // 0x48
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x50
	::FBHGBBPGIDE* HABGIIPBKOB; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* DLBAKJOBGKD; // 0x60
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x68
	::FBHGBBPGIDE* NPHHOACFAEB; // 0x70
	::UnityEngine::Transform* CCEECIOJPNO; // 0x78
	::FBHGBBPGIDE* NFKMDENILLK; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLGNLPAHDM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDLGNLPAHDM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDLGNLPAHDM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDLGNLPAHDM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
