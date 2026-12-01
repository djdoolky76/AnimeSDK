#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDBAEOPMLGM_CAHEMGBPFOK.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define PDBAEOPMLGM_ABDMDGNKIKA_OFFSET UNITYSDK_OFFSET(0x88D4E0)
#define PDBAEOPMLGM_BBHFDGJEALJ_OFFSET UNITYSDK_OFFSET(0x88D540)
#define PDBAEOPMLGM_BKOBJMDOEJN_OFFSET UNITYSDK_OFFSET(0x88D6F0)
#define PDBAEOPMLGM_EGHGPHLBPDA_OFFSET UNITYSDK_OFFSET(0x88D5B0)
#define PDBAEOPMLGM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x88D4C0)
#define PDBAEOPMLGM_EQUALS_OFFSET UNITYSDK_OFFSET(0x88D400)
#define PDBAEOPMLGM_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1C5ED6D0)
#define PDBAEOPMLGM_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1C5ED780)
#define PDBAEOPMLGM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x88D4D0)
#define PDBAEOPMLGM_HCEHGMLFIBD_OFFSET UNITYSDK_OFFSET(0x1C5ED3A0)
#define PDBAEOPMLGM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x88D7D0)
#define PDBAEOPMLGM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x88D760)
#define PDBAEOPMLGM_MNDLGODAGHD_OFFSET UNITYSDK_OFFSET(0x88D670)
#define PDBAEOPMLGM_NJDNEAGFAKH_OFFSET UNITYSDK_OFFSET(0x88D600)

inline static constexpr unsigned int PDBAEOPMLGM_TypeDefinitionIndex = 70561;

struct alignas(8) PDBAEOPMLGM
{
	::PDBAEOPMLGM_CAHEMGBPFOK KDIGPOLDFDA; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* MLDEOGDLJNM; // 0x18
	::System::Int32 IIOCHJBCOHE; // 0x20
	::System::Int32 NNCOECBDCOE; // 0x24

	/*
	::System::Boolean Equals(::PDBAEOPMLGM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::PDBAEOPMLGM))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::PDBAEOPMLGM HCEHGMLFIBD()
	{
		return ((::PDBAEOPMLGM(*)())((::PBYTE)hIl2Cpp + PDBAEOPMLGM_HCEHGMLFIBD_OFFSET))();
	}
	*/

	::System::Void ABDMDGNKIKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_ABDMDGNKIKA_OFFSET))(this);
	}

	::System::Void BBHFDGJEALJ(::System::Int32 LPLECIKKEND, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_BBHFDGJEALJ_OFFSET))(this, LPLECIKKEND, IBCFHHIGMCB);
	}

	::System::Boolean EGHGPHLBPDA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_EGHGPHLBPDA_OFFSET))(this);
	}

	::System::Void NJDNEAGFAKH(::System::String* JILODEAJCMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_NJDNEAGFAKH_OFFSET))(this, JILODEAJCMN);
	}

	::System::Boolean MNDLGODAGHD(::System::String* JILODEAJCMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_MNDLGODAGHD_OFFSET))(this, JILODEAJCMN);
	}

	::System::Void BKOBJMDOEJN(::System::String* FOKMJFFKKNH, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_BKOBJMDOEJN_OFFSET))(this, FOKMJFFKKNH, IBCFHHIGMCB);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::PDBAEOPMLGM GOGJODBCPHH, ::PDBAEOPMLGM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PDBAEOPMLGM, ::PDBAEOPMLGM))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::PDBAEOPMLGM GOGJODBCPHH, ::PDBAEOPMLGM LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::PDBAEOPMLGM, ::PDBAEOPMLGM))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + PDBAEOPMLGM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}
};
