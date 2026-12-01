#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BABPNLBKIEJ.h"
#include "unitysdk/BCJFLANOEHC.h"
#include "unitysdk/DNFJIMDNOAL.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/PFHKEJOIFEO.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ACKAFFHCMIN;
class CKBHOHICLIF;
class HDCOOHEBMDI;
class JDGHLAHAEKE;
namespace Foundation { template <typename T> class AggregateObject_1; }
namespace System { class Action; }

#define FHJJLPKPBJL_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x16725B20)
#define FHJJLPKPBJL_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x167254B0)
#define FHJJLPKPBJL_FPEIIECBFJL_OFFSET UNITYSDK_OFFSET(0x16725490)
#define FHJJLPKPBJL_IEOEBJFKOME_OFFSET UNITYSDK_OFFSET(0x167253F0)
#define FHJJLPKPBJL_JDACHAPAMPE_OFFSET UNITYSDK_OFFSET(0x16725470)
#define FHJJLPKPBJL_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x16724850)
#define FHJJLPKPBJL_LEOGNIIJJIA_OFFSET UNITYSDK_OFFSET(0x16725BB0)
#define FHJJLPKPBJL_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x167253A0)
#define FHJJLPKPBJL_NDDFDMOLELJ_OFFSET UNITYSDK_OFFSET(0x16725540)
#define FHJJLPKPBJL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x16725940)
#define FHJJLPKPBJL_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x16724420)
#define FHJJLPKPBJL_PCHHGHDONHN_OFFSET UNITYSDK_OFFSET(0x167255D0)
#define FHJJLPKPBJL__CTOR_OFFSET UNITYSDK_OFFSET(0x167254A0)

inline static constexpr unsigned int FHJJLPKPBJL_TypeDefinitionIndex = 72748;

class FHJJLPKPBJL : public ::PFHKEJOIFEO
{
public:
	::DNFJIMDNOAL FFBIDKOOKFO; // 0x10
	::JDGHLAHAEKE* APNIMOPCBAP; // 0x70
	::BABPNLBKIEJ JIMDCFBJJMM; // 0x78
	::System::Action* DFDIFIHOIMO; // 0x88
	::System::Boolean JPOENGOPDFK; // 0x90
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 MDLIJIPHEEE; // 0x94
	::UnityEngine::Vector3 FAOMANCPDAN; // 0xA0
	::UnityEngine::Quaternion FIDLMMFCMJI; // 0xAC
	::Foundation::Unreal::FTransform KJHNIEGGKDI; // 0xBC

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJJLPKPBJL__CTOR_OFFSET))(this);
	}

	::System::Void OnInitialized(::Foundation::AggregateObject_1<::BCJFLANOEHC>* EMEINFLFMHL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_ONINITIALIZED_OFFSET))(this, EMEINFLFMHL);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void IEOEBJFKOME(::CKBHOHICLIF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_IEOEBJFKOME_OFFSET))(this, JFOCNGJBBPF);
	}

	::UnityEngine::Vector3 JDACHAPAMPE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_JDACHAPAMPE_OFFSET))(this);
	}

	::UnityEngine::Quaternion FPEIIECBFJL()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_FPEIIECBFJL_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA(::HDCOOHEBMDI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NDDFDMOLELJ(::Foundation::AggregateObject_1<::BCJFLANOEHC>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_NDDFDMOLELJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::Foundation::Unreal::FTransform PCHHGHDONHN()
	{
		return ((::Foundation::Unreal::FTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_PCHHGHDONHN_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void CGMNNHCBLBD(::ACKAFFHCMIN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_CGMNNHCBLBD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LEOGNIIJJIA(::CKBHOHICLIF* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + FHJJLPKPBJL_LEOGNIIJJIA_OFFSET))(this, JHCNJMPAMGC);
	}
};
