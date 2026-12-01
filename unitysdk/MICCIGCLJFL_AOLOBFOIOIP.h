#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class MICCIGCLJFL;
namespace MoleMole { class ConfigBulletTracingData; }

#define MICCIGCLJFL_AOLOBFOIOIP_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x15D69140)
#define MICCIGCLJFL_AOLOBFOIOIP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D69130)

inline static constexpr unsigned int MICCIGCLJFL_AOLOBFOIOIP_TypeDefinitionIndex = 82471;

class MICCIGCLJFL_AOLOBFOIOIP : public ::System::Object
{
public:
	::MICCIGCLJFL* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICCIGCLJFL_AOLOBFOIOIP__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::ConfigBulletTracingData* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigBulletTracingData*))((::PBYTE)hIl2Cpp + MICCIGCLJFL_AOLOBFOIOIP_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
