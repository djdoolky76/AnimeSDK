#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LJOGDCNGEFB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCEJHPBPHOE_AGHPOCIACHB_OFFSET UNITYSDK_OFFSET(0x17834FB0)
#define LCEJHPBPHOE_DEAJEBAHHFK_OFFSET UNITYSDK_OFFSET(0x17834E90)
#define LCEJHPBPHOE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17834990)
#define LCEJHPBPHOE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17834FA0)
#define LCEJHPBPHOE_IJMNHAENLJK_OFFSET UNITYSDK_OFFSET(0x17834BC0)
#define LCEJHPBPHOE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17834980)
#define LCEJHPBPHOE_MBONPEMGAMF_OFFSET UNITYSDK_OFFSET(0x17834870)
#define LCEJHPBPHOE_NGLAGENAEOE_OFFSET UNITYSDK_OFFSET(0x17834A80)
#define LCEJHPBPHOE__CTOR_OFFSET UNITYSDK_OFFSET(0x17834860)

inline static constexpr unsigned int LCEJHPBPHOE_TypeDefinitionIndex = 17058;

class LCEJHPBPHOE : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* BOAHFEOKAHF; // 0x18
	::System::String* FKHPBFKAKEA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* LABGGGBLJJD; // 0x28
	::LJOGDCNGEFB PCKGGOHFLAO; // 0x30
	::System::String* MMELAMMPMMG; // 0x40
	::System::Int32 HKOEMDPDDMP; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4C
	::System::Byte FAENICJPIJI; // 0x4D
	::System::Byte IBBLKMJBGBE; // 0x4E
	::System::Byte NALJFKDIGOE; // 0x4F

	::System::Void _ctor(::LJOGDCNGEFB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LJOGDCNGEFB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LCEJHPBPHOE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MBONPEMGAMF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEJHPBPHOE_MBONPEMGAMF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEJHPBPHOE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEJHPBPHOE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NGLAGENAEOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEJHPBPHOE_NGLAGENAEOE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* IJMNHAENLJK()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEJHPBPHOE_IJMNHAENLJK_OFFSET))(this);
	}

	::System::String* DEAJEBAHHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEJHPBPHOE_DEAJEBAHHFK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LCEJHPBPHOE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* AGHPOCIACHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEJHPBPHOE_AGHPOCIACHB_OFFSET))(this);
	}
};
