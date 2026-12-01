#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define DCACONIDAJD_GHIAMBAJPEI__CTOR_OFFSET UNITYSDK_OFFSET(0x18B8CC80)

inline static constexpr unsigned int DCACONIDAJD_GHIAMBAJPEI_TypeDefinitionIndex = 43178;

class DCACONIDAJD_GHIAMBAJPEI : public ::System::Object
{
public:
	::System::Nullable_1<::Foundation::AssetPath> PIBOPPBCCEH; // 0x10
	::System::Byte _padding0[0x10];
	::System::Int32 MGEOFICBLJB; // 0x28
	::System::Int32 OMPFCHOHOFK; // 0x2C
	::System::Boolean GPGLIDJPALE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCACONIDAJD_GHIAMBAJPEI__CTOR_OFFSET))(this);
	}
};
