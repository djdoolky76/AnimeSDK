#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class FJJKKKHGFGD;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KEICDGLKACE_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x18136070)
#define KEICDGLKACE_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x18135F90)
#define KEICDGLKACE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18135EF0)
#define KEICDGLKACE_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x18136160)
#define KEICDGLKACE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18135E20)
#define KEICDGLKACE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18135BC0)
#define KEICDGLKACE__CTOR_OFFSET UNITYSDK_OFFSET(0x18135EE0)

inline static constexpr unsigned int KEICDGLKACE_TypeDefinitionIndex = 90730;

class KEICDGLKACE : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::EBCLJGKEICM* FAOGKOGPGHD; // 0x18
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::EBCLJGKEICM* DBBGNMPILGD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MHEJFNIPBFH; // 0x38
	::UnityEngine::UI::Text* JJHJPPPPAHF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JHJGDDMAPPP; // 0x48
	::UnityEngine::Transform* APGCACNJBEK; // 0x50
	::UnityEngine::GameObject* LJMNHJPGDMC; // 0x58
	::UnityEngine::UI::Text* JCBAMMCDGJA; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PCJDGNNOECP; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEICDGLKACE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEICDGLKACE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEICDGLKACE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEICDGLKACE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DPIIFIMLLKN(::FJJKKKHGFGD* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::FJJKKKHGFGD*))((::PBYTE)hIl2Cpp + KEICDGLKACE_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::KEICDGLKACE* DPIIFIMLLKN_1(::FJJKKKHGFGD* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::KEICDGLKACE*(*)(::FJJKKKHGFGD*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEICDGLKACE_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEICDGLKACE_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}
};
