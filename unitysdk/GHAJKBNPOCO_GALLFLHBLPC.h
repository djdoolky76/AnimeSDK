#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHAJKBNPOCO;

#define GHAJKBNPOCO_GALLFLHBLPC_BFDELGKKJHC_OFFSET UNITYSDK_OFFSET(0x145E7A60)
#define GHAJKBNPOCO_GALLFLHBLPC__CTOR_OFFSET UNITYSDK_OFFSET(0x145E7A50)

inline static constexpr unsigned int GHAJKBNPOCO_GALLFLHBLPC_TypeDefinitionIndex = 85481;

class GHAJKBNPOCO_GALLFLHBLPC : public ::System::Object
{
public:
	::GHAJKBNPOCO* FNBOEMNMCMG; // 0x10
	::System::UInt32 IGGAEFKBMBA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_GALLFLHBLPC__CTOR_OFFSET))(this);
	}

	::System::Void BFDELGKKJHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHAJKBNPOCO_GALLFLHBLPC_BFDELGKKJHC_OFFSET))(this);
	}
};
