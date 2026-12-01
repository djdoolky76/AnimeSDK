#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DKCKLFPAHEL;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define KOFNBJHFMDP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13F14E40)
#define KOFNBJHFMDP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13F15CF0)
#define KOFNBJHFMDP_FEMADAIFNND_OFFSET UNITYSDK_OFFSET(0x13F158D0)
#define KOFNBJHFMDP_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x13F14B00)
#define KOFNBJHFMDP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13F15160)
#define KOFNBJHFMDP_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x13F15C60)
#define KOFNBJHFMDP__CTOR_OFFSET UNITYSDK_OFFSET(0x13F159E0)

inline static constexpr unsigned int KOFNBJHFMDP_TypeDefinitionIndex = 76490;

class KOFNBJHFMDP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* JEFBAJMNHIL; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x30
	::PALBHFKANAL_1<::System::Single>* MNGPANELPFM; // 0x38
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x40
	::PALBHFKANAL_1<::System::Single>* GHAONNJICPG; // 0x48
	::PALBHFKANAL_1<::System::Boolean>* HGMKCBOOPHO; // 0x50
	::PALBHFKANAL_1<::System::Int32>* KIOEHKLNDBF; // 0x58
	::PALBHFKANAL_1<::System::Single>* DLACJHPNAJI; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFNBJHFMDP__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + KOFNBJHFMDP_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFNBJHFMDP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KOFNBJHFMDP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + KOFNBJHFMDP_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFNBJHFMDP_BNAEBGCGAEL_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 FEMADAIFNND(::UnityEngine::Vector3 HNPIMPLFEBG, ::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Vector3 LNKFKOCJPKO)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KOFNBJHFMDP_FEMADAIFNND_OFFSET))(HNPIMPLFEBG, HGPMHHLBDIO, LNKFKOCJPKO);
	}
};
