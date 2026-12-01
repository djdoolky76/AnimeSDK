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

#define PFEGLEKOGBB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18767760)
#define PFEGLEKOGBB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x187687F0)
#define PFEGLEKOGBB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18768100)
#define PFEGLEKOGBB__CTOR_OFFSET UNITYSDK_OFFSET(0x18768160)

inline static constexpr unsigned int PFEGLEKOGBB_TypeDefinitionIndex = 40648;

class PFEGLEKOGBB : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x28
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x38
	::CBLMHFEDBMB* KLFCFEHBJIM; // 0x40
	::KLEAOGNADDK* LHOKACGNJHD; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0x50
	::KLEAOGNADDK* FCPCENCLEKL; // 0x58
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x60
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x68
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0x70
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x78
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x80
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x88
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x90
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x98
	::NAKBMNEBOEM* EALNMDAOCHH; // 0xA0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0xA8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0xB0
	::CBLMHFEDBMB* HLGEDHEGGHO; // 0xB8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0xC0
	::ANKFJLOBBEG* CPEKAICBEMM; // 0xC8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0xD0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0xD8
	::CBLMHFEDBMB* BNKDEKGPBJK; // 0xE0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFEGLEKOGBB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFEGLEKOGBB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PFEGLEKOGBB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFEGLEKOGBB_BNAEBGCGAEL_OFFSET))(this);
	}
};
