#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJFLANOEHC.h"
#include "unitysdk/PFHKEJOIFEO.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ACKAFFHCMIN;
class CKBHOHICLIF;
class HDCOOHEBMDI;
class JDGHLAHAEKE;
namespace Foundation { template <typename T> class AggregateObject_1; }
namespace System { class Action; }

#define DKCPKJCHFLH_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x19A1E660)
#define DKCPKJCHFLH_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x19A1E520)
#define DKCPKJCHFLH_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x19A1E6F0)
#define DKCPKJCHFLH_GNNLPHENHFL_OFFSET UNITYSDK_OFFSET(0x19A1E640)
#define DKCPKJCHFLH_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x19A1E2F0)
#define DKCPKJCHFLH_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x19A1E3E0)
#define DKCPKJCHFLH_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x19A1E490)
#define DKCPKJCHFLH_NDDFDMOLELJ_OFFSET UNITYSDK_OFFSET(0x19A1E5B0)
#define DKCPKJCHFLH_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x19A1E260)
#define DKCPKJCHFLH__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1E510)

inline static constexpr unsigned int DKCPKJCHFLH_TypeDefinitionIndex = 41918;

class DKCPKJCHFLH : public ::PFHKEJOIFEO
{
public:
	::JDGHLAHAEKE* APNIMOPCBAP; // 0x10
	::System::Action* DFDIFIHOIMO; // 0x18
	::UnityEngine::Vector3 PDMOBCLBOBE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKCPKJCHFLH__CTOR_OFFSET))(this);
	}

	::System::Void OnInitialized(::Foundation::AggregateObject_1<::BCJFLANOEHC>* EMEINFLFMHL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + DKCPKJCHFLH_ONINITIALIZED_OFFSET))(this, EMEINFLFMHL);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + DKCPKJCHFLH_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void LNGEAACMLEP(::CKBHOHICLIF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + DKCPKJCHFLH_LNGEAACMLEP_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + DKCPKJCHFLH_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DNAKCFCFDIB(::CKBHOHICLIF* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + DKCPKJCHFLH_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NDDFDMOLELJ(::Foundation::AggregateObject_1<::BCJFLANOEHC>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + DKCPKJCHFLH_NDDFDMOLELJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::UnityEngine::Vector3 GNNLPHENHFL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DKCPKJCHFLH_GNNLPHENHFL_OFFSET))(this);
	}

	::System::Void CGMNNHCBLBD(::ACKAFFHCMIN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + DKCPKJCHFLH_CGMNNHCBLBD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA(::HDCOOHEBMDI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + DKCPKJCHFLH_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}
};
