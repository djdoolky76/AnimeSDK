#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define PDIIJGKKDOC_ALOOKFAKCGE_OFFSET UNITYSDK_OFFSET(0x1875F900)
#define PDIIJGKKDOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1875FC20)
#define PDIIJGKKDOC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1875FAE0)
#define PDIIJGKKDOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1875F620)
#define PDIIJGKKDOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1875FC10)

inline static constexpr unsigned int PDIIJGKKDOC_TypeDefinitionIndex = 80477;

class PDIIJGKKDOC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FALENMLBDOB; // 0x18
	::UnityEngine::Animation* OLEEIHCGFHL; // 0x20
	::EBCLJGKEICM* NJPDDONGKCM; // 0x28
	::UnityEngine::Transform* LHIDKOIJMGG; // 0x30
	::UIControllerExtensionData* FHMHLEAOPLL; // 0x38
	::UnityEngine::Transform* FKJACPEMBGP; // 0x40
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* OELOJELPGDJ; // 0x48
	::EBCLJGKEICM* IONDFHEJMDK; // 0x50
	::EFDJPODAPIJ* BLIJCBIADBB; // 0x58
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* BLEFOCHBIDP; // 0x60
	::EBCLJGKEICM* KFKJEFKLCMC; // 0x68
	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* FBMIJAKPMFN; // 0x70
	::UnityEngine::Animation* DKPNLCNOMPH; // 0x78
	::UnityEngine::Transform* HPIMKLCNINF; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIIJGKKDOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDIIJGKKDOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDIIJGKKDOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDIIJGKKDOC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::FBHGBBPGIDE*>* ALOOKFAKCGE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::FBHGBBPGIDE*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDIIJGKKDOC_ALOOKFAKCGE_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};
