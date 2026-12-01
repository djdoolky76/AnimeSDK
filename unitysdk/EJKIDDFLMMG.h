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

#define EJKIDDFLMMG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19F37320)
#define EJKIDDFLMMG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19F38370)
#define EJKIDDFLMMG_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x19F37BE0)
#define EJKIDDFLMMG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19F37C30)
#define EJKIDDFLMMG__CTOR_OFFSET UNITYSDK_OFFSET(0x19F37C90)

inline static constexpr unsigned int EJKIDDFLMMG_TypeDefinitionIndex = 40937;

class EJKIDDFLMMG : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x20
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x30
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x38
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x40
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x48
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x50
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x58
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x60
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x68
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x70
	::KLEAOGNADDK* CODNAKKAIEC; // 0x78
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x80
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x88
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x90
	::KLEAOGNADDK* LHOKACGNJHD; // 0x98
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0xA0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0xA8
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0xB0
	::NAKBMNEBOEM* MPEFNAKEEID; // 0xB8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0xC0
	::KLEAOGNADDK* FCPCENCLEKL; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKIDDFLMMG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKIDDFLMMG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EJKIDDFLMMG_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + EJKIDDFLMMG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJKIDDFLMMG_BNAEBGCGAEL_OFFSET))(this);
	}
};
