#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"

class DOODBHAMHGI;

#define DMIAGOGDHKG_DMKELDNJGKG_KGHAKPINOFO_OFFSET UNITYSDK_OFFSET(0x17080190)
#define DMIAGOGDHKG_DMKELDNJGKG__CTOR_OFFSET UNITYSDK_OFFSET(0x17080180)

inline static constexpr unsigned int DMIAGOGDHKG_DMKELDNJGKG_TypeDefinitionIndex = 67147;

class DMIAGOGDHKG_DMKELDNJGKG : public ::System::Object
{
public:
	::DOODBHAMHGI* BJHEMCAHKIE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIAGOGDHKG_DMKELDNJGKG__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath KGHAKPINOFO()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIAGOGDHKG_DMKELDNJGKG_KGHAKPINOFO_OFFSET))(this);
	}
};
