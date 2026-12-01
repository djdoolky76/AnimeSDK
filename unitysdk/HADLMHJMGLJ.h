#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class CHOPMGKMDBK;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }

#define HADLMHJMGLJ_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x1460B9F0)
#define HADLMHJMGLJ_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x1460B960)
#define HADLMHJMGLJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1460BCB0)
#define HADLMHJMGLJ_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x1460BB80)
#define HADLMHJMGLJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1460B880)
#define HADLMHJMGLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1460B950)

inline static constexpr unsigned int HADLMHJMGLJ_TypeDefinitionIndex = 50526;

class HADLMHJMGLJ : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::Animation* MFAIPDGGOJE; // 0x18
	::UnityEngine::Transform* KKNENPOHNIM; // 0x20
	::UnityEngine::Animation* JEGGOAKKKLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADLMHJMGLJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HADLMHJMGLJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::CHOPMGKMDBK* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::CHOPMGKMDBK*))((::PBYTE)hIl2Cpp + HADLMHJMGLJ_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::HADLMHJMGLJ* DPIIFIMLLKN_1(::CHOPMGKMDBK* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::HADLMHJMGLJ*(*)(::CHOPMGKMDBK*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HADLMHJMGLJ_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HADLMHJMGLJ_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HADLMHJMGLJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
