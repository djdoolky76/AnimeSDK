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

#define OOMJMDGOGLE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17B51C50)
#define OOMJMDGOGLE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17B52CE0)
#define OOMJMDGOGLE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17B525F0)
#define OOMJMDGOGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x17B52650)

inline static constexpr unsigned int OOMJMDGOGLE_TypeDefinitionIndex = 80796;

class OOMJMDGOGLE : public ::IKCFHPCIPMH
{
public:
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x28
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x38
	::KLEAOGNADDK* LHOKACGNJHD; // 0x40
	::CBLMHFEDBMB* BNKDEKGPBJK; // 0x48
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x50
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x58
	::KLEAOGNADDK* FCPCENCLEKL; // 0x60
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x68
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x70
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x78
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0x80
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x88
	::CBLMHFEDBMB* HLGEDHEGGHO; // 0x90
	::ANKFJLOBBEG* KBCELCKCEAN; // 0x98
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0xA0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0xA8
	::KLEAOGNADDK* NCCKCEBLEMC; // 0xB0
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0xB8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0xC0
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0xC8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0xD0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0xD8
	::CBLMHFEDBMB* KLFCFEHBJIM; // 0xE0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMJMDGOGLE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMJMDGOGLE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OOMJMDGOGLE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOMJMDGOGLE_BNAEBGCGAEL_OFFSET))(this);
	}
};
