#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CODCMHOKHIF__CTOR_OFFSET UNITYSDK_OFFSET(0x12998A50)

inline static constexpr unsigned int CODCMHOKHIF_TypeDefinitionIndex = 61362;

class CODCMHOKHIF : public ::System::Object
{
public:
	::System::Int32 GPEIMHCNOGC; // 0x10
	::System::Int32 MDBICCBKPBF; // 0x14
	::System::Int32 BOALMFPJHJD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODCMHOKHIF__CTOR_OFFSET))(this);
	}
};
