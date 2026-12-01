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

#define BIEMLGEPEGO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16A7DBC0)
#define BIEMLGEPEGO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16A7EC10)
#define BIEMLGEPEGO_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x16A7E480)
#define BIEMLGEPEGO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16A7E4D0)
#define BIEMLGEPEGO__CTOR_OFFSET UNITYSDK_OFFSET(0x16A7E530)

inline static constexpr unsigned int BIEMLGEPEGO_TypeDefinitionIndex = 88174;

class BIEMLGEPEGO : public ::IKNJHLIMDIE
{
public:
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x18
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x38
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x40
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0x48
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x50
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x58
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x60
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x68
	::KLEAOGNADDK* LHOKACGNJHD; // 0x70
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x78
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x80
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x88
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x90
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x98
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0xA0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0xA8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0xB0
	::NAKBMNEBOEM* MPEFNAKEEID; // 0xB8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0xC0
	::KLEAOGNADDK* FCPCENCLEKL; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEMLGEPEGO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEMLGEPEGO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BIEMLGEPEGO_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + BIEMLGEPEGO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEMLGEPEGO_BNAEBGCGAEL_OFFSET))(this);
	}
};
