#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI::Extension { class UISlider; }
template <typename T> class MKBIIMJHFPN_1;

#define DFCCIFCHOBM_MLHLJJNFEKJ_HIACOEBOOGF_OFFSET UNITYSDK_OFFSET(0x18F99850)
#define DFCCIFCHOBM_MLHLJJNFEKJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18F99A40)
#define DFCCIFCHOBM_MLHLJJNFEKJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F99780)
#define DFCCIFCHOBM_MLHLJJNFEKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18F99B80)

inline static constexpr unsigned int DFCCIFCHOBM_MLHLJJNFEKJ_TypeDefinitionIndex = 82572;

class DFCCIFCHOBM_MLHLJJNFEKJ : public ::IINNDLHGEAO
{
public:
	::UnityEngine::UI::Extension::UISlider* PDNLOHALKMB; // 0x28
	::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>* OHNEHLKPIFL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_MLHLJJNFEKJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_MLHLJJNFEKJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>* HIACOEBOOGF(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_MLHLJJNFEKJ_HIACOEBOOGF_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCCIFCHOBM_MLHLJJNFEKJ_PBHNDPLMOKE_OFFSET))(this);
	}
};
