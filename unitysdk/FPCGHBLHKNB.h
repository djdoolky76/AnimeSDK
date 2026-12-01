#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJFLANOEHC.h"
#include "unitysdk/KNFACFCCCEO.h"
#include "unitysdk/PFHKEJOIFEO.h"

class ACKAFFHCMIN;
class HDCOOHEBMDI;
class JDGHLAHAEKE;
namespace Foundation { template <typename T> class AggregateObject_1; }

#define FPCGHBLHKNB_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x13BE0770)
#define FPCGHBLHKNB_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x13BE0800)
#define FPCGHBLHKNB_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x13BE0600)
#define FPCGHBLHKNB_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x13BE0590)
#define FPCGHBLHKNB_NDDFDMOLELJ_OFFSET UNITYSDK_OFFSET(0x13BE0890)
#define FPCGHBLHKNB_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x13BE0160)
#define FPCGHBLHKNB__CTOR_OFFSET UNITYSDK_OFFSET(0x13BE0760)

inline static constexpr unsigned int FPCGHBLHKNB_TypeDefinitionIndex = 90946;

class FPCGHBLHKNB : public ::PFHKEJOIFEO
{
public:
	::JDGHLAHAEKE* APNIMOPCBAP; // 0x10
	::KNFACFCCCEO HHFPBLEODDO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCGHBLHKNB__CTOR_OFFSET))(this);
	}

	::System::Void OnInitialized(::Foundation::AggregateObject_1<::BCJFLANOEHC>* EMEINFLFMHL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + FPCGHBLHKNB_ONINITIALIZED_OFFSET))(this, EMEINFLFMHL);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + FPCGHBLHKNB_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + FPCGHBLHKNB_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void CGMNNHCBLBD(::ACKAFFHCMIN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + FPCGHBLHKNB_CGMNNHCBLBD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA(::HDCOOHEBMDI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + FPCGHBLHKNB_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NDDFDMOLELJ(::Foundation::AggregateObject_1<::BCJFLANOEHC>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + FPCGHBLHKNB_NDDFDMOLELJ_OFFSET))(this, JHCNJMPAMGC);
	}
};
