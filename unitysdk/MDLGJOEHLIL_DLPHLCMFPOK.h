#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDLGJOEHLIL_DLPHLCMFPOK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x13DC5280)
#define MDLGJOEHLIL_DLPHLCMFPOK__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC5270)

inline static constexpr unsigned int MDLGJOEHLIL_DLPHLCMFPOK_TypeDefinitionIndex = 45612;

class MDLGJOEHLIL_DLPHLCMFPOK : public ::System::Object
{
public:
	::System::Boolean DNLJCNEGKMP; // 0x10
	::System::Byte _padding0[0x3];
	::System::Int32 LGOJDJBMKCJ; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDLGJOEHLIL_DLPHLCMFPOK__CTOR_OFFSET))(this);
	}

	::MDLGJOEHLIL_DLPHLCMFPOK* OCBKAGJIFII()
	{
		return ((::MDLGJOEHLIL_DLPHLCMFPOK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDLGJOEHLIL_DLPHLCMFPOK_OCBKAGJIFII_OFFSET))(this);
	}
};
