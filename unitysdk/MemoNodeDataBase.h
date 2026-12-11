#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MemoSceneInfoBase;

#define MEMONODEDATABASE_ONLYINSELFWORLD_OFFSET UNITYSDK_OFFSET(0xD2C04A0)
#define MEMONODEDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2C0490)

inline static constexpr unsigned int MemoNodeDataBase_TypeDefinitionIndex = 17904;

class MemoNodeDataBase : public ::System::Object
{
public:
	::MemoSceneInfoBase* sceneInfo; // 0x10
	::System::Int32 sourceType; // 0x18
	::System::Int32 priority; // 0x1C
	::System::Int64 startTime; // 0x20
	::System::UInt64 sourceId; // 0x28
	::System::Boolean isCrossingDay; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMONODEDATABASE__CTOR_OFFSET))(this);
	}

	::System::Boolean OnlyInSelfWorld()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMONODEDATABASE_ONLYINSELFWORLD_OFFSET))(this);
	}
};
