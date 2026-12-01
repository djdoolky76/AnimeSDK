#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFIKNGFFHBL;

#define APIHPBOAKCN_BAFMKPEOOHP_DGKPOKFCPLE_OFFSET UNITYSDK_OFFSET(0x157C00B0)
#define APIHPBOAKCN_BAFMKPEOOHP__CTOR_OFFSET UNITYSDK_OFFSET(0x157B0380)

inline static constexpr unsigned int APIHPBOAKCN_BAFMKPEOOHP_TypeDefinitionIndex = 91043;

class APIHPBOAKCN_BAFMKPEOOHP : public ::System::Object
{
public:
	::OFIKNGFFHBL* KDGLIEKCDJB; // 0x10
	::System::Int32 MLGPCJFFLOA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APIHPBOAKCN_BAFMKPEOOHP__CTOR_OFFSET))(this);
	}

	::System::Void DGKPOKFCPLE(::System::Int32 BFECEELPAOP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APIHPBOAKCN_BAFMKPEOOHP_DGKPOKFCPLE_OFFSET))(this, BFECEELPAOP);
	}
};
