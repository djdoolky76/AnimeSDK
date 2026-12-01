#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJFLANOEHC.h"
#include "unitysdk/System/Object.h"

class ACKAFFHCMIN;
class CKBHOHICLIF;
class GJNDDJMMKBC;
class HDCOOHEBMDI;
namespace Foundation { template <typename T> class AggregateObject_1; }
namespace Foundation { template <typename T> class IAggregateObjectEventContext_1; }

#define PFHKEJOIFEO_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0x14C8FA10)
#define PFHKEJOIFEO_IEOEBJFKOME_OFFSET UNITYSDK_OFFSET(0x14C8FC90)
#define PFHKEJOIFEO_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x14C8FC40)
#define PFHKEJOIFEO_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x14C8FCE0)
#define PFHKEJOIFEO_MBJLAAHLLHD_OFFSET UNITYSDK_OFFSET(0x14C8FD30)
#define PFHKEJOIFEO_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x14C8FD80)
#define PFHKEJOIFEO_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x14C8FDD0)
#define PFHKEJOIFEO_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14C8FBF0)
#define PFHKEJOIFEO__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8FE20)

inline static constexpr unsigned int PFHKEJOIFEO_TypeDefinitionIndex = 94977;

class PFHKEJOIFEO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHKEJOIFEO__CTOR_OFFSET))(this);
	}

	::System::Void HandleEvent(::BCJFLANOEHC OBDAAHAODLI, ::Foundation::IAggregateObjectEventContext_1<::BCJFLANOEHC>* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::BCJFLANOEHC, ::Foundation::IAggregateObjectEventContext_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + PFHKEJOIFEO_HANDLEEVENT_OFFSET))(this, OBDAAHAODLI, JFOCNGJBBPF);
	}

	::System::Void OnInitialized(::Foundation::AggregateObject_1<::BCJFLANOEHC>* EMEINFLFMHL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + PFHKEJOIFEO_ONINITIALIZED_OFFSET))(this, EMEINFLFMHL);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + PFHKEJOIFEO_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void IEOEBJFKOME(::CKBHOHICLIF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + PFHKEJOIFEO_IEOEBJFKOME_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void LNGEAACMLEP(::CKBHOHICLIF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + PFHKEJOIFEO_LNGEAACMLEP_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void MBJLAAHLLHD(::CKBHOHICLIF* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::CKBHOHICLIF*))((::PBYTE)hIl2Cpp + PFHKEJOIFEO_MBJLAAHLLHD_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + PFHKEJOIFEO_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void NBKJJDCPCPM(::GJNDDJMMKBC* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::GJNDDJMMKBC*))((::PBYTE)hIl2Cpp + PFHKEJOIFEO_NBKJJDCPCPM_OFFSET))(this, JFOCNGJBBPF);
	}
};
