#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKCHPCLGEDD;
namespace System { class String; }

#define KKCHPCLGEDD_LHMFGDOHNKF_LKHPOKPIBIP_OFFSET UNITYSDK_OFFSET(0x1839AB20)
#define KKCHPCLGEDD_LHMFGDOHNKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1839AB10)

inline static constexpr unsigned int KKCHPCLGEDD_LHMFGDOHNKF_TypeDefinitionIndex = 64669;

class KKCHPCLGEDD_LHMFGDOHNKF : public ::System::Object
{
public:
	::System::String* JKCPBPLHCBD; // 0x10
	::KKCHPCLGEDD* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_LHMFGDOHNKF__CTOR_OFFSET))(this);
	}

	::System::Void LKHPOKPIBIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_LHMFGDOHNKF_LKHPOKPIBIP_OFFSET))(this);
	}
};
