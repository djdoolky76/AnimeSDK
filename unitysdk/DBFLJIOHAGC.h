#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJFLANOEHC.h"
#include "unitysdk/PFHKEJOIFEO.h"

class ACKAFFHCMIN;
class CKBHOHICLIF;
class GAGFADNDPBL;
class HDCOOHEBMDI;
class JDGHLAHAEKE;
class LFCHLABMGLH;
namespace Foundation { template <typename T> class AggregateObject_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Transform; }

#define DBFLJIOHAGC_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x192EDFA0)
#define DBFLJIOHAGC_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x192EDEF0)
#define DBFLJIOHAGC_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x192EE030)
#define DBFLJIOHAGC_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x192EDBA0)
#define DBFLJIOHAGC_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x192EDCE0)
#define DBFLJIOHAGC_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x192EDA80)
#define DBFLJIOHAGC_NDDFDMOLELJ_OFFSET UNITYSDK_OFFSET(0x192EE0C0)
#define DBFLJIOHAGC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x192EDF80)
#define DBFLJIOHAGC_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x192ED1D0)
#define DBFLJIOHAGC__CTOR_OFFSET UNITYSDK_OFFSET(0x192EDEE0)

inline static constexpr unsigned int DBFLJIOHAGC_TypeDefinitionIndex = 45147;

class DBFLJIOHAGC : public ::PFHKEJOIFEO
{
public:
	::JDGHLAHAEKE* APNIMOPCBAP; // 0x10
	::GAGFADNDPBL* IBNHAMLJLDO; // 0x18
	::LFCHLABMGLH* BIODCFGPJOI; // 0x20
	::UnityEngine::AnimationCurve* ACKAHLIGIMP; // 0x28
	::UnityEngine::Transform* HCIPOECLGFD; // 0x30
	::System::Boolean FABJHOIKCLO; // 0x38
	::System::Boolean JLMEJLINEKM; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBFLJIOHAGC__CTOR_OFFSET))(this);
	}

	::System::Void OnInitialized(::Foundation::AggregateObject_1<::BCJFLANOEHC>* EMEINFLFMHL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + DBFLJIOHAGC_ONINITIALIZED_OFFSET))(this, EMEINFLFMHL);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + DBFLJIOHAGC_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + DBFLJIOHAGC_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void LNGEAACMLEP(::CKBHOHICLIF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + DBFLJIOHAGC_LNGEAACMLEP_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void DNAKCFCFDIB(::CKBHOHICLIF* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + DBFLJIOHAGC_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBFLJIOHAGC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void CGMNNHCBLBD(::ACKAFFHCMIN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + DBFLJIOHAGC_CGMNNHCBLBD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA(::HDCOOHEBMDI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + DBFLJIOHAGC_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NDDFDMOLELJ(::Foundation::AggregateObject_1<::BCJFLANOEHC>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + DBFLJIOHAGC_NDDFDMOLELJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
