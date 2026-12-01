#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LJKHNEOJCAB_GKAPBOEPKNH__CTOR_OFFSET UNITYSDK_OFFSET(0x15D95900)

inline static constexpr unsigned int LJKHNEOJCAB_GKAPBOEPKNH_TypeDefinitionIndex = 61282;

class LJKHNEOJCAB_GKAPBOEPKNH : public ::System::Object
{
public:
	::System::Int32 FBGGEFNIAIF; // 0x10
	::System::Byte _padding0[0x4];
	::System::Int64 BKEEIMDNACK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJKHNEOJCAB_GKAPBOEPKNH__CTOR_OFFSET))(this);
	}
};
