#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class LLGOPOBHPHO;
namespace System { class Action; }

#define OMPBENEGIFP_BGJEIPCDGNF_OFFSET UNITYSDK_OFFSET(0x662CE0)
#define OMPBENEGIFP_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define OMPBENEGIFP_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x88D1F0)
#define OMPBENEGIFP_EQUALS_OFFSET UNITYSDK_OFFSET(0x88D050)
#define OMPBENEGIFP_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1C5C9EC0)
#define OMPBENEGIFP_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1C5C9FA0)
#define OMPBENEGIFP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x88D0D0)
#define OMPBENEGIFP_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x690EA0)
#define OMPBENEGIFP_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x88D120)
#define OMPBENEGIFP_KKHHFGFNMNP_OFFSET UNITYSDK_OFFSET(0x88D270)
#define OMPBENEGIFP_LHAKOFKFLPF_OFFSET UNITYSDK_OFFSET(0x387030)
#define OMPBENEGIFP_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x88D190)
#define OMPBENEGIFP_PBNPCLLKHCN_OFFSET UNITYSDK_OFFSET(0x38C830)
#define OMPBENEGIFP_PDPMONPIJAG_OFFSET UNITYSDK_OFFSET(0x4052D0)
#define OMPBENEGIFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5C9CD0)
#define OMPBENEGIFP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x88CFF0)
#define OMPBENEGIFP__CTOR_OFFSET UNITYSDK_OFFSET(0x88CF70)

inline static constexpr unsigned int OMPBENEGIFP_TypeDefinitionIndex = 63553;

struct alignas(8) OMPBENEGIFP
{
	static ::OMPBENEGIFP* StaticGet_HCEHGMLFIBD()
	{
		return (::OMPBENEGIFP*)Il2CppClass::FromTypeDefinitionIndex(OMPBENEGIFP_TypeDefinitionIndex)->GetStaticField(0x33BC0);
	}
	static ::System::Int32* StaticGet_HIEDELDKPCC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(OMPBENEGIFP_TypeDefinitionIndex)->GetStaticField(0xB330);
	}
	::System::Int32 _LDLFEPFOKNK_k__BackingField; // 0x10
	::System::Boolean _HODBHPNMAEF_k__BackingField; // 0x14
	::System::Byte _padding0[0x3];
	::LLGOPOBHPHO* IKLEDPAMPFA; // 0x18
	::System::Int32 BDMPFMOOIGM; // 0x20

	::System::Void _ctor(::System::Int32 GNFMDMHFKEL, ::System::Action* FBOBPCBMJCP, ::System::Boolean IHHPJBEJBEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + OMPBENEGIFP__CTOR_OFFSET))(this, GNFMDMHFKEL, FBOBPCBMJCP, IHHPJBEJBEE);
	}

	::System::Void _ctor_1(::System::Int32 GNFMDMHFKEL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMPBENEGIFP__CTOR_1_OFFSET))(this, GNFMDMHFKEL);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OMPBENEGIFP__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::OMPBENEGIFP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMPBENEGIFP))((::PBYTE)hIl2Cpp + OMPBENEGIFP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBENEGIFP_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBENEGIFP_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBENEGIFP_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Void BGJEIPCDGNF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OMPBENEGIFP_BGJEIPCDGNF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBENEGIFP_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Int32 LHAKOFKFLPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBENEGIFP_LHAKOFKFLPF_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBENEGIFP_EDBCNNNPDBA_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::OMPBENEGIFP PCFDCCAFEGO, ::OMPBENEGIFP MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::OMPBENEGIFP, ::OMPBENEGIFP))((::PBYTE)hIl2Cpp + OMPBENEGIFP_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	/*
	static ::System::Boolean GCBMLKHCMPC(::OMPBENEGIFP PCFDCCAFEGO, ::OMPBENEGIFP MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::OMPBENEGIFP, ::OMPBENEGIFP))((::PBYTE)hIl2Cpp + OMPBENEGIFP_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Boolean PDPMONPIJAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBENEGIFP_PDPMONPIJAG_OFFSET))(this);
	}

	::System::Int32 CFFINOGBNIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMPBENEGIFP_CFFINOGBNIG_OFFSET))(this);
	}

	::System::Void PBNPCLLKHCN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMPBENEGIFP_PBNPCLLKHCN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean KKHHFGFNMNP(::System::Int32 JOMFADIEDAC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMPBENEGIFP_KKHHFGFNMNP_OFFSET))(this, JOMFADIEDAC);
	}
};
