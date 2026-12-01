#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPFEOJNBJJO.h"
#include "unitysdk/System/Object.h"

class CHIOLLGANAE;
namespace System { template <typename T> class Predicate_1; }

#define OGFFIIPKPFA_OAFDBKMEGDC_DPNIBNFIMFH_OFFSET UNITYSDK_OFFSET(0x19572160)
#define OGFFIIPKPFA_OAFDBKMEGDC_EGFHKHMLBCF_OFFSET UNITYSDK_OFFSET(0x19572190)
#define OGFFIIPKPFA_OAFDBKMEGDC__CTOR_OFFSET UNITYSDK_OFFSET(0x19572150)

inline static constexpr unsigned int OGFFIIPKPFA_OAFDBKMEGDC_TypeDefinitionIndex = 50201;

class OGFFIIPKPFA_OAFDBKMEGDC : public ::System::Object
{
public:
	::CHIOLLGANAE* FCHGCOHPANN; // 0x10
	::System::Predicate_1<::KPFEOJNBJJO>* KDIGOLHHNFB; // 0x18
	::System::Predicate_1<::KPFEOJNBJJO>* DKNPACKFMGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFFIIPKPFA_OAFDBKMEGDC__CTOR_OFFSET))(this);
	}

	::System::Boolean DPNIBNFIMFH(::KPFEOJNBJJO PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::KPFEOJNBJJO))((::PBYTE)hIl2Cpp + OGFFIIPKPFA_OAFDBKMEGDC_DPNIBNFIMFH_OFFSET))(this, PCFDCCAFEGO);
	}

	::System::Boolean EGFHKHMLBCF(::KPFEOJNBJJO PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::KPFEOJNBJJO))((::PBYTE)hIl2Cpp + OGFFIIPKPFA_OAFDBKMEGDC_EGFHKHMLBCF_OFFSET))(this, PCFDCCAFEGO);
	}
};
