#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define AAPMPNHDHCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136D1C50)
#define AAPMPNHDHCO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136D1AA0)
#define AAPMPNHDHCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136D17A0)
#define AAPMPNHDHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x136D1C40)

inline static constexpr unsigned int AAPMPNHDHCO_TypeDefinitionIndex = 45114;

class AAPMPNHDHCO : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadRegion* IBIPADBLOMI; // 0x18
	::EBCLJGKEICM* LLHAENKELNF; // 0x20
	::EBCLJGKEICM* DCEGDNCIJEB; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* EDHMFHABNFL; // 0x38
	::UnityEngine::RectTransform* IAAFNPKMDGM; // 0x40
	::EBCLJGKEICM* JEKBBLDPCFD; // 0x48
	::EBCLJGKEICM* MMHAHOKKAFC; // 0x50
	::EBCLJGKEICM* JHBMDLNNABN; // 0x58
	::UnityEngine::Transform* AHODANMODNE; // 0x60
	::UnityEngine::Transform* KHMPBIBEABO; // 0x68
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x70
	::EBCLJGKEICM* JFELGOEIALL; // 0x78
	::MonoUITableScrollV2* CHPPHFIGOAM; // 0x80
	::GAHFEIFNJIF_1<::System::Object*>* FLOFMPOPALN; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPMPNHDHCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AAPMPNHDHCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AAPMPNHDHCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPMPNHDHCO_OOMHGIGLFKE_OFFSET))(this);
	}
};
