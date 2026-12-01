#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONPFKJONDPP.h"
#include "unitysdk/System/Object.h"

#define FGODFEPCBAL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16720A90)
#define FGODFEPCBAL__CTOR_OFFSET UNITYSDK_OFFSET(0x16720A80)

inline static constexpr unsigned int FGODFEPCBAL_TypeDefinitionIndex = 70401;

class FGODFEPCBAL : public ::System::Object
{
public:
	::System::Boolean BNJBCGNFCFO; // 0x10
	::System::Boolean DPLDKBBICCK; // 0x11
	::System::Boolean FGEBMAKAGPB; // 0x12
	::System::Byte _padding0[0x1];
	::System::Single LNCDLKKPGKJ; // 0x14
	::ONPFKJONDPP HOGBGHHADNN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGODFEPCBAL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGODFEPCBAL_MJPNJNDNLIE_OFFSET))(this);
	}
};
