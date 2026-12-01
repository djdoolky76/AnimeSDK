#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define KNLGIAPJKHE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x783D60)
#define KNLGIAPJKHE_EQUALS_OFFSET UNITYSDK_OFFSET(0x783D50)
#define KNLGIAPJKHE_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x13F121C0)
#define KNLGIAPJKHE_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x13F12020)
#define KNLGIAPJKHE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x783D00)
#define KNLGIAPJKHE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x783DB0)
#define KNLGIAPJKHE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x783E60)
#define KNLGIAPJKHE_LLFAOEHBHNA_OFFSET UNITYSDK_OFFSET(0x783E10)

inline static constexpr unsigned int KNLGIAPJKHE_TypeDefinitionIndex = 74814;

struct alignas(4) KNLGIAPJKHE
{
	::System::UInt16 HNKPIJBBEMN; // 0x10

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLGIAPJKHE_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KNLGIAPJKHE_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Boolean Equals_1(::KNLGIAPJKHE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::KNLGIAPJKHE))((::PBYTE)hIl2Cpp + KNLGIAPJKHE_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KNLGIAPJKHE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::KNLGIAPJKHE PCFDCCAFEGO, ::KNLGIAPJKHE MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::KNLGIAPJKHE, ::KNLGIAPJKHE))((::PBYTE)hIl2Cpp + KNLGIAPJKHE_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Void LLFAOEHBHNA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLGIAPJKHE_LLFAOEHBHNA_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNLGIAPJKHE_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::KNLGIAPJKHE PCFDCCAFEGO, ::KNLGIAPJKHE MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::KNLGIAPJKHE, ::KNLGIAPJKHE))((::PBYTE)hIl2Cpp + KNLGIAPJKHE_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/
};
