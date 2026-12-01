#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

#define NLBDDCHCGKN_NFOAFHJCKNB_OFFSET UNITYSDK_OFFSET(0x140F58F0)
#define NLBDDCHCGKN__CTOR_OFFSET UNITYSDK_OFFSET(0x140F58E0)

inline static constexpr unsigned int NLBDDCHCGKN_TypeDefinitionIndex = 72737;

class NLBDDCHCGKN : public ::System::Object
{
public:
	::System::Int32 NMAOCEMACKL; // 0x10
	::System::Int32 FPOHHHDJCMF; // 0x14

	::System::Void _ctor(::System::Int32 CIHFDOAEOIJ, ::System::Int32 LIJHNFLMALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NLBDDCHCGKN__CTOR_OFFSET))(this, CIHFDOAEOIJ, LIJHNFLMALE);
	}

	::System::ValueTuple_2<::System::Single, ::System::Single> NFOAFHJCKNB(::System::Single DLJDCJGOHIA)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NLBDDCHCGKN_NFOAFHJCKNB_OFFSET))(this, DLJDCJGOHIA);
	}
};
