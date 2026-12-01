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

#define DAFADOLGCCB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1AE534B0)
#define DAFADOLGCCB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1AE54500)
#define DAFADOLGCCB_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1AE53D70)
#define DAFADOLGCCB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1AE53DC0)
#define DAFADOLGCCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE53E20)

inline static constexpr unsigned int DAFADOLGCCB_TypeDefinitionIndex = 87253;

class DAFADOLGCCB : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x18
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x28
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x30
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0x40
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x48
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x50
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x58
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x60
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x68
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x70
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x78
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x80
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x88
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x90
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x98
	::KLEAOGNADDK* LHOKACGNJHD; // 0xA0
	::KLEAOGNADDK* CODNAKKAIEC; // 0xA8
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0xB0
	::KLEAOGNADDK* FCPCENCLEKL; // 0xB8
	::NAKBMNEBOEM* EALNMDAOCHH; // 0xC0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFADOLGCCB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFADOLGCCB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DAFADOLGCCB_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + DAFADOLGCCB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFADOLGCCB_BNAEBGCGAEL_OFFSET))(this);
	}
};
