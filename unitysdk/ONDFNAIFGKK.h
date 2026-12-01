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

#define ONDFNAIFGKK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14A67010)
#define ONDFNAIFGKK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14A68060)
#define ONDFNAIFGKK_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x14A678D0)
#define ONDFNAIFGKK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14A67920)
#define ONDFNAIFGKK__CTOR_OFFSET UNITYSDK_OFFSET(0x14A67980)

inline static constexpr unsigned int ONDFNAIFGKK_TypeDefinitionIndex = 57395;

class ONDFNAIFGKK : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x18
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x20
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0x28
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x38
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x40
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x48
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x50
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x58
	::KLEAOGNADDK* CODNAKKAIEC; // 0x60
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x68
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x70
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x78
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x80
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x88
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x90
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x98
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0xA0
	::ANKFJLOBBEG* CPEKAICBEMM; // 0xA8
	::KLEAOGNADDK* LHOKACGNJHD; // 0xB0
	::KLEAOGNADDK* FCPCENCLEKL; // 0xB8
	::ANKFJLOBBEG* KBCELCKCEAN; // 0xC0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONDFNAIFGKK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONDFNAIFGKK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ONDFNAIFGKK_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + ONDFNAIFGKK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONDFNAIFGKK_BNAEBGCGAEL_OFFSET))(this);
	}
};
