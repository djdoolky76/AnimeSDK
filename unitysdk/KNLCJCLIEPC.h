#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"

class ANKFJLOBBEG;
class CBLMHFEDBMB;
class EHHIFIHFEEB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define KNLCJCLIEPC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15B839D0)
#define KNLCJCLIEPC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15B84A60)
#define KNLCJCLIEPC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15B84370)
#define KNLCJCLIEPC__CTOR_OFFSET UNITYSDK_OFFSET(0x15B843D0)

inline static constexpr unsigned int KNLCJCLIEPC_TypeDefinitionIndex = 43102;

class KNLCJCLIEPC : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x28
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x38
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x40
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x48
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x50
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x58
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x60
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x68
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x70
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x78
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x80
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x88
	::CBLMHFEDBMB* HLGEDHEGGHO; // 0x90
	::CBLMHFEDBMB* KLFCFEHBJIM; // 0x98
	::ANKFJLOBBEG* KBCELCKCEAN; // 0xA0
	::KLEAOGNADDK* LHOKACGNJHD; // 0xA8
	::KLEAOGNADDK* FCPCENCLEKL; // 0xB0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0xB8
	::NAKBMNEBOEM* EALNMDAOCHH; // 0xC0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0xC8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0xD0
	::CBLMHFEDBMB* BNKDEKGPBJK; // 0xD8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0xE0
	::ANKFJLOBBEG* CPEKAICBEMM; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLCJCLIEPC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLCJCLIEPC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KNLCJCLIEPC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLCJCLIEPC_BNAEBGCGAEL_OFFSET))(this);
	}
};
