#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

#define IGGOILOHOCP_JANKBCMKNMO_EBGOMMHNCKJ_OFFSET UNITYSDK_OFFSET(0x18E075D0)
#define IGGOILOHOCP_JANKBCMKNMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18E075C0)

inline static constexpr unsigned int IGGOILOHOCP_JANKBCMKNMO_TypeDefinitionIndex = 76671;

class IGGOILOHOCP_JANKBCMKNMO : public ::System::Object
{
public:
	::System::Int32 POHNJGLLFEO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGOILOHOCP_JANKBCMKNMO__CTOR_OFFSET))(this);
	}

	::System::Boolean EBGOMMHNCKJ(::System::ValueTuple_2<::System::Int32, ::System::Int32> CLLHILKEPIE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + IGGOILOHOCP_JANKBCMKNMO_EBGOMMHNCKJ_OFFSET))(this, CLLHILKEPIE);
	}
};
