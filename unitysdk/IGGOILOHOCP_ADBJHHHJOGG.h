#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

#define IGGOILOHOCP_ADBJHHHJOGG_BDKHMODGOLH_OFFSET UNITYSDK_OFFSET(0x166C13C0)
#define IGGOILOHOCP_ADBJHHHJOGG__CTOR_OFFSET UNITYSDK_OFFSET(0x166C13B0)

inline static constexpr unsigned int IGGOILOHOCP_ADBJHHHJOGG_TypeDefinitionIndex = 76676;

class IGGOILOHOCP_ADBJHHHJOGG : public ::System::Object
{
public:
	::System::Int32 POHNJGLLFEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGOILOHOCP_ADBJHHHJOGG__CTOR_OFFSET))(this);
	}

	::System::Boolean BDKHMODGOLH(::System::ValueTuple_2<::System::Int32, ::System::Int32> CLLHILKEPIE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + IGGOILOHOCP_ADBJHHHJOGG_BDKHMODGOLH_OFFSET))(this, CLLHILKEPIE);
	}
};
