#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ENIDGAPGBJO;

#define ENIDGAPGBJO_EOIBGGIDNDB_HOIOLCLGAHL_OFFSET UNITYSDK_OFFSET(0x1AC9E140)
#define ENIDGAPGBJO_EOIBGGIDNDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC9E130)

inline static constexpr unsigned int ENIDGAPGBJO_EOIBGGIDNDB_TypeDefinitionIndex = 52305;

class ENIDGAPGBJO_EOIBGGIDNDB : public ::System::Object
{
public:
	::ENIDGAPGBJO* FNBOEMNMCMG; // 0x10
	::System::Boolean FOANKGAHIMO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_EOIBGGIDNDB__CTOR_OFFSET))(this);
	}

	::System::Void HOIOLCLGAHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIDGAPGBJO_EOIBGGIDNDB_HOIOLCLGAHL_OFFSET))(this);
	}
};
