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

#define LPNJEHBPAEE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D43C40)
#define LPNJEHBPAEE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D44CE0)
#define LPNJEHBPAEE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D445E0)
#define LPNJEHBPAEE__CTOR_OFFSET UNITYSDK_OFFSET(0x15D44640)

inline static constexpr unsigned int LPNJEHBPAEE_TypeDefinitionIndex = 78422;

class LPNJEHBPAEE : public ::IKCFHPCIPMH
{
public:
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x28
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x30
	::CBLMHFEDBMB* BNKDEKGPBJK; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x40
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0x50
	::KLEAOGNADDK* LHOKACGNJHD; // 0x58
	::CBLMHFEDBMB* KLFCFEHBJIM; // 0x60
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x68
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0x70
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x78
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x80
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x88
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x90
	::KLEAOGNADDK* FCPCENCLEKL; // 0x98
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0xA0
	::CBLMHFEDBMB* HLGEDHEGGHO; // 0xA8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0xB0
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0xB8
	::NAKBMNEBOEM* MPEFNAKEEID; // 0xC0
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0xC8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0xD0
	::KLEAOGNADDK* NCCKCEBLEMC; // 0xD8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0xE0
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNJEHBPAEE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNJEHBPAEE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LPNJEHBPAEE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPNJEHBPAEE_BNAEBGCGAEL_OFFSET))(this);
	}
};
