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

#define GMKGAGPPKBM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A3D6FE0)
#define GMKGAGPPKBM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A3D8070)
#define GMKGAGPPKBM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A3D7980)
#define GMKGAGPPKBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3D79E0)

inline static constexpr unsigned int GMKGAGPPKBM_TypeDefinitionIndex = 57763;

class GMKGAGPPKBM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x28
	::CBLMHFEDBMB* HLGEDHEGGHO; // 0x30
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0x38
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x40
	::KLEAOGNADDK* NCCKCEBLEMC; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0x50
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0x58
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0x60
	::KLEAOGNADDK* FCPCENCLEKL; // 0x68
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x70
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x78
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x80
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x88
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0x90
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0x98
	::NAKBMNEBOEM* MPEFNAKEEID; // 0xA0
	::CBLMHFEDBMB* BNKDEKGPBJK; // 0xA8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0xB0
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0xB8
	::CBLMHFEDBMB* KLFCFEHBJIM; // 0xC0
	::NAKBMNEBOEM* EALNMDAOCHH; // 0xC8
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0xD0
	::ANKFJLOBBEG* KBCELCKCEAN; // 0xD8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0xE0
	::KLEAOGNADDK* LHOKACGNJHD; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKGAGPPKBM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKGAGPPKBM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GMKGAGPPKBM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKGAGPPKBM_BNAEBGCGAEL_OFFSET))(this);
	}
};
