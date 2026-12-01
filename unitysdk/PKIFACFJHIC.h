#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCJFLANOEHC.h"
#include "unitysdk/MAMEJIIIAGN.h"
#include "unitysdk/PFHKEJOIFEO.h"

class ACKAFFHCMIN;
class HDCOOHEBMDI;
namespace Foundation { template <typename T> class AggregateObject_1; }
namespace Nap::NapECS { class EcsWorld; }

#define PKIFACFJHIC_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x1803FD90)
#define PKIFACFJHIC_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x1803FEB0)
#define PKIFACFJHIC_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1803FAD0)
#define PKIFACFJHIC_MHPACIPADJO_OFFSET UNITYSDK_OFFSET(0x1803FB90)
#define PKIFACFJHIC_NDDFDMOLELJ_OFFSET UNITYSDK_OFFSET(0x1803FE20)
#define PKIFACFJHIC_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1803FA80)
#define PKIFACFJHIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1803FD80)

inline static constexpr unsigned int PKIFACFJHIC_TypeDefinitionIndex = 49344;

class PKIFACFJHIC : public ::PFHKEJOIFEO
{
public:
	::Nap::NapECS::EcsWorld* OLANEHKLFBJ; // 0x10
	::MAMEJIIIAGN HHFPBLEODDO; // 0x18
	::System::Boolean ICHBPIPEODF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIFACFJHIC__CTOR_OFFSET))(this);
	}

	::System::Void OnInitialized(::Foundation::AggregateObject_1<::BCJFLANOEHC>* EMEINFLFMHL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + PKIFACFJHIC_ONINITIALIZED_OFFSET))(this, EMEINFLFMHL);
	}

	::System::Void KEEAOKKEBJL(::HDCOOHEBMDI* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + PKIFACFJHIC_KEEAOKKEBJL_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void MHPACIPADJO(::ACKAFFHCMIN* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + PKIFACFJHIC_MHPACIPADJO_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void CGMNNHCBLBD(::ACKAFFHCMIN* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::ACKAFFHCMIN*))((::PBYTE)hIl2Cpp + PKIFACFJHIC_CGMNNHCBLBD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NDDFDMOLELJ(::Foundation::AggregateObject_1<::BCJFLANOEHC>* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AggregateObject_1<::BCJFLANOEHC>*))((::PBYTE)hIl2Cpp + PKIFACFJHIC_NDDFDMOLELJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EGBEGGHMKPA(::HDCOOHEBMDI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::HDCOOHEBMDI*))((::PBYTE)hIl2Cpp + PKIFACFJHIC_EGBEGGHMKPA_OFFSET))(this, JHCNJMPAMGC);
	}
};
