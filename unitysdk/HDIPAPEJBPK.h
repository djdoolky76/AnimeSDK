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

#define HDIPAPEJBPK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15FECCB0)
#define HDIPAPEJBPK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15FEDD40)
#define HDIPAPEJBPK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15FED650)
#define HDIPAPEJBPK__CTOR_OFFSET UNITYSDK_OFFSET(0x15FED6B0)

inline static constexpr unsigned int HDIPAPEJBPK_TypeDefinitionIndex = 42999;

class HDIPAPEJBPK : public ::IKCFHPCIPMH
{
public:
	::CBLMHFEDBMB* BNKDEKGPBJK; // 0x28
	::EHHIFIHFEEB* KNCADEEPKFJ; // 0x30
	::NAKBMNEBOEM* MPEFNAKEEID; // 0x38
	::KLEAOGNADDK* LHOKACGNJHD; // 0x40
	::EHHIFIHFEEB* AEIFOFIEGHI; // 0x48
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Single>*>* MBGEMLDKFIG; // 0x50
	::KLEAOGNADDK* FCPCENCLEKL; // 0x58
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* CAPBBOMEKKN; // 0x60
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* BHFGKIGLBIK; // 0x68
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::String*>*>* IPGHFMNKFFH; // 0x70
	::ANKFJLOBBEG* CPEKAICBEMM; // 0x78
	::NAKBMNEBOEM* EALNMDAOCHH; // 0x80
	::NAKBMNEBOEM* LHMJGCPGCKJ; // 0x88
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* AKFJKELHLMK; // 0x90
	::CBLMHFEDBMB* KLFCFEHBJIM; // 0x98
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Single>*>* KLGNHFBJJNO; // 0xA0
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EIPHNPBNKAH; // 0xA8
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* KEILCINAPDI; // 0xB0
	::KLEAOGNADDK* NCCKCEBLEMC; // 0xB8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* BBKMJDBPELM; // 0xC0
	::ANKFJLOBBEG* KBCELCKCEAN; // 0xC8
	::CBLMHFEDBMB* HLGEDHEGGHO; // 0xD0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* BOAMGMMDBBL; // 0xD8
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* HAONNKOFCBL; // 0xE0
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* MNCHLHHAPBD; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIPAPEJBPK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIPAPEJBPK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HDIPAPEJBPK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDIPAPEJBPK_BNAEBGCGAEL_OFFSET))(this);
	}
};
