#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UINewsStandPuzzlePieceWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class GridLayoutGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define FCKFJDNAJFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A72DE0)
#define FCKFJDNAJFE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A72C40)
#define FCKFJDNAJFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A727C0)
#define FCKFJDNAJFE_PMENNHMKJGB_OFFSET UNITYSDK_OFFSET(0x19A72AF0)
#define FCKFJDNAJFE__CTOR_OFFSET UNITYSDK_OFFSET(0x19A72DD0)

inline static constexpr unsigned int FCKFJDNAJFE_TypeDefinitionIndex = 89933;

class FCKFJDNAJFE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButtonGroup* HBKIKKIFHPG; // 0x18
	::UnityEngine::Transform* IDJHLFGALCP; // 0x20
	::FBHGBBPGIDE* ILHNLGDEFKM; // 0x28
	::EBCLJGKEICM* NJPDDONGKCM; // 0x30
	::UnityEngine::UI::GridLayoutGroup* OABBFLCCNGA; // 0x38
	::EBCLJGKEICM* IDCJGNCAJCF; // 0x40
	::UIControllerExtensionData* NPNCACIKKCD; // 0x48
	::EBCLJGKEICM* DHEJDDPPFGB; // 0x50
	::UnityEngine::Transform* HJNGMFJGBAF; // 0x58
	::MoleMole::MonoGamepadCustomList* MANMNMGEAPB; // 0x60
	::FBHGBBPGIDE* NONIHBHKLJH; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UINewsStandPuzzlePieceWidgetController*>* KOLFPFHDNOG; // 0x70
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* CLCDOOLEFEA; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* MKAAEMHNANL; // 0x80
	::FBHGBBPGIDE* OJEAIABJLFN; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKFJDNAJFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCKFJDNAJFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* PMENNHMKJGB(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCKFJDNAJFE_PMENNHMKJGB_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKFJDNAJFE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCKFJDNAJFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
