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

#define KNFEBLCHLFO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15951BD0)
#define KNFEBLCHLFO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15952C20)
#define KNFEBLCHLFO_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x15952490)
#define KNFEBLCHLFO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x159524E0)
#define KNFEBLCHLFO__CTOR_OFFSET UNITYSDK_OFFSET(0x15952540)

inline static constexpr unsigned int KNFEBLCHLFO_TypeDefinitionIndex = 59056;

class KNFEBLCHLFO : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x18
	::KLEAOGNADDK* FCPCENCLEKL; // 0x20
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x38
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0x40
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0x50
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x58
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x60
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x68
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x70
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x78
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x80
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x88
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x90
	::KLEAOGNADDK* LHOKACGNJHD; // 0x98
	::KLEAOGNADDK* NCCKCEBLEMC; // 0xA0
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0xA8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0xB0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0xB8
	::KLEAOGNADDK* CODNAKKAIEC; // 0xC0
	::NAKBMNEBOEM* EALNMDAOCHH; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFEBLCHLFO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFEBLCHLFO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KNFEBLCHLFO_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + KNFEBLCHLFO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFEBLCHLFO_BNAEBGCGAEL_OFFSET))(this);
	}
};
