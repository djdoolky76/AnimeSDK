#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PCCPAGAPAFG_EDFCLLEEOHL;

#define PCCPAGAPAFG_EJEBACNOLDC_ILPIHCABPJI_OFFSET UNITYSDK_OFFSET(0x1C5E79B0)
#define PCCPAGAPAFG_EJEBACNOLDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E79A0)

inline static constexpr unsigned int PCCPAGAPAFG_EJEBACNOLDC_TypeDefinitionIndex = 79480;

class PCCPAGAPAFG_EJEBACNOLDC : public ::System::Object
{
public:
	::PCCPAGAPAFG_EDFCLLEEOHL* FKJKLFMLNDC; // 0x10
	::System::Int32 PKCDJLECKEN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCCPAGAPAFG_EJEBACNOLDC__CTOR_OFFSET))(this);
	}

	::System::Void ILPIHCABPJI(::System::Int32 OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PCCPAGAPAFG_EJEBACNOLDC_ILPIHCABPJI_OFFSET))(this, OOFOCBNMLHG);
	}
};
