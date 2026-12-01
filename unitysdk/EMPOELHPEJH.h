#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Color.h"

namespace Foundation { class MyLogger; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMPOELHPEJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x156D95D0)
#define EMPOELHPEJH_DOBEEDPBDGF_OFFSET UNITYSDK_OFFSET(0x156D9C80)
#define EMPOELHPEJH_DPEFPEAMBLM_OFFSET UNITYSDK_OFFSET(0x156D99C0)
#define EMPOELHPEJH_EHKEHLIMHAI_OFFSET UNITYSDK_OFFSET(0x156D9B40)
#define EMPOELHPEJH_FNCNLHIHJFJ_OFFSET UNITYSDK_OFFSET(0x156D9BC0)
#define EMPOELHPEJH_KBLJCDICGEA_OFFSET UNITYSDK_OFFSET(0x156D9710)
#define EMPOELHPEJH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x156D9910)
#define EMPOELHPEJH_PEHFPDLCAGE_OFFSET UNITYSDK_OFFSET(0x156D9680)
#define EMPOELHPEJH__CTOR_OFFSET UNITYSDK_OFFSET(0x156D94E0)

inline static constexpr unsigned int EMPOELHPEJH_TypeDefinitionIndex = 73470;

class EMPOELHPEJH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* ADNLPOAEPOK; // 0x10
	::Foundation::MyLogger* EIDHJGINBBL; // 0x18
	::UnityEngine::Vector3 JAPKIBHOJDK; // 0x20
	::System::Int32 POCPCIGLFAF; // 0x2C
	::System::Int32 BDGEGLLJGMF; // 0x30
	::System::Single IAFDHDCFMAC; // 0x34

	::System::Void _ctor(::System::Int32 MOIANBDMFEH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMPOELHPEJH__CTOR_OFFSET))(this, MOIANBDMFEH);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPOELHPEJH_DISPOSE_OFFSET))(this);
	}

	::System::Void KBLJCDICGEA(::System::Single JIFKLPMPILA, ::System::Single BNAKFKHPKDO, ::UnityEngine::Vector3 JEGKHPIFEKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EMPOELHPEJH_KBLJCDICGEA_OFFSET))(this, JIFKLPMPILA, BNAKFKHPKDO, JEGKHPIFEKD);
	}

	::System::Void PEHFPDLCAGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPOELHPEJH_PEHFPDLCAGE_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPOELHPEJH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void DPEFPEAMBLM(::UnityEngine::Color AOPHIDFBDCK, ::System::Single FJMAEEFLGKH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + EMPOELHPEJH_DPEFPEAMBLM_OFFSET))(this, AOPHIDFBDCK, FJMAEEFLGKH);
	}

	::System::Void EHKEHLIMHAI(::UnityEngine::Color FAPFMOHKPMI, ::UnityEngine::Color AOPHIDFBDCK, ::System::Single FJMAEEFLGKH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + EMPOELHPEJH_EHKEHLIMHAI_OFFSET))(this, FAPFMOHKPMI, AOPHIDFBDCK, FJMAEEFLGKH);
	}

	::UnityEngine::Vector3 FNCNLHIHJFJ()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPOELHPEJH_FNCNLHIHJFJ_OFFSET))(this);
	}

	::System::Single DOBEEDPBDGF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPOELHPEJH_DOBEEDPBDGF_OFFSET))(this);
	}
};
