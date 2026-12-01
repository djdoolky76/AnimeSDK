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

#define PCCLKBEKAOM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15388ED0)
#define PCCLKBEKAOM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15389F10)
#define PCCLKBEKAOM_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x15389790)
#define PCCLKBEKAOM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x153897E0)
#define PCCLKBEKAOM__CTOR_OFFSET UNITYSDK_OFFSET(0x15389840)

inline static constexpr unsigned int PCCLKBEKAOM_TypeDefinitionIndex = 91432;

class PCCLKBEKAOM : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x18
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0x20
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x28
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x30
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x40
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x48
	::KLEAOGNADDK* CODNAKKAIEC; // 0x50
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x58
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x60
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x68
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x70
	::KLEAOGNADDK* LHOKACGNJHD; // 0x78
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x80
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0x88
	::KLEAOGNADDK* FCPCENCLEKL; // 0x90
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x98
	::NAKBMNEBOEM* EALNMDAOCHH; // 0xA0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0xA8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0xB0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0xB8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0xC0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCLKBEKAOM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCLKBEKAOM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PCCLKBEKAOM_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + PCCLKBEKAOM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCLKBEKAOM_BNAEBGCGAEL_OFFSET))(this);
	}
};
