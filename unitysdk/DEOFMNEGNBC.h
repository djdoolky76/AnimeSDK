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

#define DEOFMNEGNBC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17652290)
#define DEOFMNEGNBC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x176532E0)
#define DEOFMNEGNBC_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x17652B50)
#define DEOFMNEGNBC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17652BA0)
#define DEOFMNEGNBC__CTOR_OFFSET UNITYSDK_OFFSET(0x17652C00)

inline static constexpr unsigned int DEOFMNEGNBC_TypeDefinitionIndex = 71764;

class DEOFMNEGNBC : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x20
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x28
	::KLEAOGNADDK* LHOKACGNJHD; // 0x30
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x40
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x48
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x50
	::KLEAOGNADDK* CODNAKKAIEC; // 0x58
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x60
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0x68
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x70
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x78
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x80
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x88
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x90
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x98
	::KLEAOGNADDK* FCPCENCLEKL; // 0xA0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0xA8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0xB0
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0xB8
	::KLEAOGNADDK* NCCKCEBLEMC; // 0xC0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOFMNEGNBC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOFMNEGNBC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DEOFMNEGNBC_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + DEOFMNEGNBC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEOFMNEGNBC_BNAEBGCGAEL_OFFSET))(this);
	}
};
