#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLNNEIJCMLO.h"
#include "unitysdk/System/Object.h"

#define HGEADFNGNAF_KPENLDJJBCK_OFFSET UNITYSDK_OFFSET(0x18C03A80)
#define HGEADFNGNAF_PIODNLOJPCO_OFFSET UNITYSDK_OFFSET(0x18C03A20)

inline static constexpr unsigned int HGEADFNGNAF_TypeDefinitionIndex = 57832;

class HGEADFNGNAF : public ::System::Object
{
public:
	static ::System::Boolean PIODNLOJPCO(::LLNNEIJCMLO EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::LLNNEIJCMLO))((::PBYTE)hIl2Cpp + HGEADFNGNAF_PIODNLOJPCO_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Boolean KPENLDJJBCK(::LLNNEIJCMLO MBBEMCEPGBC)
	{
		return ((::System::Boolean(*)(::LLNNEIJCMLO))((::PBYTE)hIl2Cpp + HGEADFNGNAF_KPENLDJJBCK_OFFSET))(MBBEMCEPGBC);
	}
};
