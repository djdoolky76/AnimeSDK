#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJFLANOEHC.h"
#include "unitysdk/PFHKEJOIFEO.h"

class ACKAFFHCMIN;
class CKBHOHICLIF;
class EFNOKCPLBPJ;
class FAMIPHMIJJN;
class HDCOOHEBMDI;
class HPNIHDHHIBP;
class JDGHLAHAEKE;
namespace Foundation { template <typename T> class AggregateObject_1; }
namespace MoleMole::Cameras { class CameraDataAccessor; }
namespace MoleMole::Cameras { class VCamerasLayoutCalculator; }

#define MLFIHDCKDLN_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x15EC0150)
#define MLFIHDCKDLN_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x15EBFFA0)
#define MLFIHDCKDLN_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x15EC00C0)
#define MLFIHDCKDLN_IEOEBJFKOME_OFFSET UNITYSDK_OFFSET(0x15EBFE20)
#define MLFIHDCKDLN_JGMKGHEFJCG_OFFSET UNITYSDK_OFFSET(0x15EC0260)
#define MLFIHDCKDLN_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x15EBF7B0)
#define MLFIHDCKDLN_LEOGNIIJJIA_OFFSET UNITYSDK_OFFSET(0x15EC0030)
#define MLFIHDCKDLN_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x15EBFE70)
#define MLFIHDCKDLN_NDDFDMOLELJ_OFFSET UNITYSDK_OFFSET(0x15EBFF10)
#define MLFIHDCKDLN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15EC0210)
#define MLFIHDCKDLN_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x15EBEB20)
#define MLFIHDCKDLN__CTOR_OFFSET UNITYSDK_OFFSET(0x15EBFF00)

inline static constexpr unsigned int MLFIHDCKDLN_TypeDefinitionIndex = 92833;

class MLFIHDCKDLN : public ::PFHKEJOIFEO
{
public:
	::HPNIHDHHIBP* DGDLEMCKDBD; // 0x10
	::JDGHLAHAEKE* APNIMOPCBAP; // 0x18
	::EFNOKCPLBPJ* ALGNJKLHOOM; // 0x20
	::FAMIPHMIJJN* PLBBBLOMLPB; // 0x28
	::MoleMole::Cameras::VCamerasLayoutCalculator* EHMDEDFGOHP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFIHDCKDLN__CTOR_OFFSET))(this);
	}

	::System::Void OnInitialized(::Foundation::AggregateObject_1<::BCJFLANOEHC>* EMEINFLFMHL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + MLFIHDCKDLN_ONINITIALIZED_OFFSET))(this, EMEINFLFMHL);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + MLFIHDCKDLN_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void IEOEBJFKOME(::CKBHOHICLIF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + MLFIHDCKDLN_IEOEBJFKOME_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + MLFIHDCKDLN_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void NDDFDMOLELJ(::Foundation::AggregateObject_1<::BCJFLANOEHC>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + MLFIHDCKDLN_NDDFDMOLELJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void CGMNNHCBLBD(::ACKAFFHCMIN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + MLFIHDCKDLN_CGMNNHCBLBD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void LEOGNIIJJIA(::CKBHOHICLIF* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + MLFIHDCKDLN_LEOGNIIJJIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA(::HDCOOHEBMDI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + MLFIHDCKDLN_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::MoleMole::Cameras::CameraDataAccessor* CBKACONHBPC()
	{
		return ((::MoleMole::Cameras::CameraDataAccessor*(*)())((::PBYTE)hIl2Cpp + MLFIHDCKDLN_CBKACONHBPC_OFFSET))();
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFIHDCKDLN_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void JGMKGHEFJCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLFIHDCKDLN_JGMKGHEFJCG_OFFSET))(this);
	}
};
