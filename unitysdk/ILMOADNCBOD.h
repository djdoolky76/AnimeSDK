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

#define ILMOADNCBOD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x166F7180)
#define ILMOADNCBOD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x166F8220)
#define ILMOADNCBOD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x166F7B20)
#define ILMOADNCBOD__CTOR_OFFSET UNITYSDK_OFFSET(0x166F7B80)

inline static constexpr unsigned int ILMOADNCBOD_TypeDefinitionIndex = 60605;

class ILMOADNCBOD : public ::IKCFHPCIPMH
{
public:
	::CBLMHFEDBMB* BNKDEKGPBJK; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x30
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x38
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x40
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x48
	::CBLMHFEDBMB* HLGEDHEGGHO; // 0x50
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x58
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x60
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x68
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x70
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x78
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x80
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x88
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x90
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x98
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0xA0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0xA8
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0xB0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0xB8
	::KLEAOGNADDK* FCPCENCLEKL; // 0xC0
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0xC8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0xD0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0xD8
	::CBLMHFEDBMB* KLFCFEHBJIM; // 0xE0
	::KLEAOGNADDK* LHOKACGNJHD; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMOADNCBOD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMOADNCBOD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ILMOADNCBOD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMOADNCBOD_BNAEBGCGAEL_OFFSET))(this);
	}
};
