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

#define HAJALEPDCOD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13BB3E70)
#define HAJALEPDCOD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13BB4F00)
#define HAJALEPDCOD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13BB4810)
#define HAJALEPDCOD__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB4870)

inline static constexpr unsigned int HAJALEPDCOD_TypeDefinitionIndex = 91085;

class HAJALEPDCOD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0x28
	::KLEAOGNADDK* FCPCENCLEKL; // 0x30
	::KLEAOGNADDK* LHOKACGNJHD; // 0x38
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x40
	::CBLMHFEDBMB* BNKDEKGPBJK; // 0x48
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x50
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x58
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0x60
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x68
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x70
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x78
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x80
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x88
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x90
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x98
	::ANKFJLOBBEG* KBCELCKCEAN; // 0xA0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0xA8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0xB0
	::CBLMHFEDBMB* KLFCFEHBJIM; // 0xB8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0xC0
	::CBLMHFEDBMB* HLGEDHEGGHO; // 0xC8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0xD0
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0xD8
	::KLEAOGNADDK* NCCKCEBLEMC; // 0xE0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJALEPDCOD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJALEPDCOD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HAJALEPDCOD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJALEPDCOD_BNAEBGCGAEL_OFFSET))(this);
	}
};
