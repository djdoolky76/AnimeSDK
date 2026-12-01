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

#define HLIJHOLAEID_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x11B83F40)
#define HLIJHOLAEID_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x11B851B0)
#define HLIJHOLAEID_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x11B84800)
#define HLIJHOLAEID_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x11B84850)
#define HLIJHOLAEID__CTOR_OFFSET UNITYSDK_OFFSET(0x11B84AD0)

inline static constexpr unsigned int HLIJHOLAEID_TypeDefinitionIndex = 70463;

class HLIJHOLAEID : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x18
	::KLEAOGNADDK* LHOKACGNJHD; // 0x20
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x30
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x38
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x40
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x50
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x58
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x60
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x68
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x70
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x78
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x80
	::KLEAOGNADDK* CODNAKKAIEC; // 0x88
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x90
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x98
	::KLEAOGNADDK* FCPCENCLEKL; // 0xA0
	::ANKFJLOBBEG* CPEKAICBEMM; // 0xA8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0xB0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0xB8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0xC0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIJHOLAEID__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIJHOLAEID_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HLIJHOLAEID_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + HLIJHOLAEID_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIJHOLAEID_BNAEBGCGAEL_OFFSET))(this);
	}
};
