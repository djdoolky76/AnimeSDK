#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class ANKFJLOBBEG;
class EHHIFIHFEEB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define DPGCCNEDIPN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C571C00)
#define DPGCCNEDIPN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C572C50)
#define DPGCCNEDIPN_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1C5724C0)
#define DPGCCNEDIPN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C572510)
#define DPGCCNEDIPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C572570)

inline static constexpr unsigned int DPGCCNEDIPN_TypeDefinitionIndex = 66605;

class DPGCCNEDIPN : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x28
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x30
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x38
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x40
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x48
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x50
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x58
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x60
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x68
	::KLEAOGNADDK* LHOKACGNJHD; // 0x70
	::KLEAOGNADDK* FCPCENCLEKL; // 0x78
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x80
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x88
	::KLEAOGNADDK* CODNAKKAIEC; // 0x90
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x98
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0xA0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0xA8
	::NAKBMNEBOEM* MPEFNAKEEID; // 0xB0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0xB8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0xC0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGCCNEDIPN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGCCNEDIPN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DPGCCNEDIPN_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + DPGCCNEDIPN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPGCCNEDIPN_BNAEBGCGAEL_OFFSET))(this);
	}
};
