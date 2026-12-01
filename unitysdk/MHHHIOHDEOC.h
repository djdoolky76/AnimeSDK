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

#define MHHHIOHDEOC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14264730)
#define MHHHIOHDEOC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14265780)
#define MHHHIOHDEOC_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x14264FF0)
#define MHHHIOHDEOC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14265040)
#define MHHHIOHDEOC__CTOR_OFFSET UNITYSDK_OFFSET(0x142650A0)

inline static constexpr unsigned int MHHHIOHDEOC_TypeDefinitionIndex = 71758;

class MHHHIOHDEOC : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x20
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x28
	::KLEAOGNADDK* FCPCENCLEKL; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x38
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x40
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0x50
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x58
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x60
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x68
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x70
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x78
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x80
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x88
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0x90
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x98
	::KLEAOGNADDK* LHOKACGNJHD; // 0xA0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0xA8
	::NAKBMNEBOEM* MPEFNAKEEID; // 0xB0
	::KLEAOGNADDK* CODNAKKAIEC; // 0xB8
	::KLEAOGNADDK* NCCKCEBLEMC; // 0xC0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHHIOHDEOC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHHIOHDEOC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MHHHIOHDEOC_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + MHHHIOHDEOC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHHHIOHDEOC_BNAEBGCGAEL_OFFSET))(this);
	}
};
