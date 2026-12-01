#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class CAOPMBCNGAO_FIEHKPEJCLA;
namespace MoleMole::Config { class ConfigCameraScreenOffsetDatas; }

#define CAOPMBCNGAO_BGODACKMIOG_LPIAPNHIHLH_OFFSET UNITYSDK_OFFSET(0x17BC0D80)
#define CAOPMBCNGAO_BGODACKMIOG__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC0D70)

inline static constexpr unsigned int CAOPMBCNGAO_BGODACKMIOG_TypeDefinitionIndex = 80432;

class CAOPMBCNGAO_BGODACKMIOG : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::CAOPMBCNGAO_FIEHKPEJCLA* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_BGODACKMIOG__CTOR_OFFSET))(this);
	}

	::System::Void LPIAPNHIHLH(::MoleMole::Config::ConfigCameraScreenOffsetDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraScreenOffsetDatas*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_BGODACKMIOG_LPIAPNHIHLH_OFFSET))(this, HBJOMBHDEDL);
	}
};
