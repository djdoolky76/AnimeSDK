#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/InlevelCameraState.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define OPFJJBPPMFB_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7BA5F0)
#define OPFJJBPPMFB_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BA530)
#define OPFJJBPPMFB_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x14A6D3F0)
#define OPFJJBPPMFB_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x14A6D4A0)
#define OPFJJBPPMFB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BA600)
#define OPFJJBPPMFB_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7BA680)
#define OPFJJBPPMFB_JJDFLKAMJCA_OFFSET UNITYSDK_OFFSET(0x14A6D630)
#define OPFJJBPPMFB_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7BA610)
#define OPFJJBPPMFB__CTOR_OFFSET UNITYSDK_OFFSET(0x6C1F70)

inline static constexpr unsigned int OPFJJBPPMFB_TypeDefinitionIndex = 58179;

struct alignas(8) OPFJJBPPMFB
{
	::MoleMole::Config::InlevelCameraState CJNJEPCPAOB; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* FDGECLBFNMG; // 0x18
	::System::String* BGMJBPILAPC; // 0x20

	::System::Void _ctor(::MoleMole::Config::InlevelCameraState KOBJPNJNKAA, ::System::String* GDPGLDHHPKF, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InlevelCameraState, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + OPFJJBPPMFB__CTOR_OFFSET))(this, KOBJPNJNKAA, GDPGLDHHPKF, GDNBCIDDGGF);
	}

	/*
	::System::Boolean Equals(::OPFJJBPPMFB AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OPFJJBPPMFB))((::PBYTE)hIl2Cpp + OPFJJBPPMFB_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPFJJBPPMFB_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPFJJBPPMFB_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPFJJBPPMFB_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::OPFJJBPPMFB PCFDCCAFEGO, ::OPFJJBPPMFB MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::OPFJJBPPMFB, ::OPFJJBPPMFB))((::PBYTE)hIl2Cpp + OPFJJBPPMFB_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPFJJBPPMFB_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::OPFJJBPPMFB PCFDCCAFEGO, ::OPFJJBPPMFB MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::OPFJJBPPMFB, ::OPFJJBPPMFB))((::PBYTE)hIl2Cpp + OPFJJBPPMFB_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	/*
	static ::OPFJJBPPMFB JJDFLKAMJCA()
	{
		return ((::OPFJJBPPMFB(*)())((::PBYTE)hIl2Cpp + OPFJJBPPMFB_JJDFLKAMJCA_OFFSET))();
	}
	*/
};
