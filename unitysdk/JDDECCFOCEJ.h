#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDataFixGameWidgetController; }
namespace UnityEngine { class Transform; }
template <typename T> class DKHLMKMHCDN_1;

#define JDDECCFOCEJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16254E10)
#define JDDECCFOCEJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16254CD0)
#define JDDECCFOCEJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16254AD0)
#define JDDECCFOCEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16254E00)

inline static constexpr unsigned int JDDECCFOCEJ_TypeDefinitionIndex = 92648;

class JDDECCFOCEJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::EBCLJGKEICM* NJPDDONGKCM; // 0x20
	::EFDJPODAPIJ* BLIJCBIADBB; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIDataFixGameWidgetController*>* OEBIMFJNMPK; // 0x30
	::UnityEngine::Transform* LACCMNJFJMA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDECCFOCEJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDDECCFOCEJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDECCFOCEJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDDECCFOCEJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
