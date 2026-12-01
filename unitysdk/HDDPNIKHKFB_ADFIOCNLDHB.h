#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define HDDPNIKHKFB_ADFIOCNLDHB_EQUALS_OFFSET UNITYSDK_OFFSET(0x9FC950)
#define HDDPNIKHKFB_ADFIOCNLDHB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9FC9B0)
#define HDDPNIKHKFB_ADFIOCNLDHB_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x9FCA00)

inline static constexpr unsigned int HDDPNIKHKFB_ADFIOCNLDHB_TypeDefinitionIndex = 99198;

struct alignas(4) HDDPNIKHKFB_ADFIOCNLDHB
{
	::System::Int32 CLNKAKKJGIA; // 0x10
	::System::Int32 HIMMKKMFJGD; // 0x14

	/*
	::System::Boolean Equals(::HDDPNIKHKFB_ADFIOCNLDHB AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::HDDPNIKHKFB_ADFIOCNLDHB))((::PBYTE)hIl2Cpp + HDDPNIKHKFB_ADFIOCNLDHB_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDPNIKHKFB_ADFIOCNLDHB_GETHASHCODE_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDPNIKHKFB_ADFIOCNLDHB_KFOEDOONLKE_OFFSET))(this);
	}
};
