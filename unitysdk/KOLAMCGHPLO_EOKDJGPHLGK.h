#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class KOLAMCGHPLO;
namespace MoleMole::Cameras { class ConfigCameraBangbooAdjustment; }

#define KOLAMCGHPLO_EOKDJGPHLGK_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x14AF1030)
#define KOLAMCGHPLO_EOKDJGPHLGK__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF1020)

inline static constexpr unsigned int KOLAMCGHPLO_EOKDJGPHLGK_TypeDefinitionIndex = 73517;

class KOLAMCGHPLO_EOKDJGPHLGK : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::KOLAMCGHPLO* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOLAMCGHPLO_EOKDJGPHLGK__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Cameras::ConfigCameraBangbooAdjustment* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::ConfigCameraBangbooAdjustment*))((::PBYTE)hIl2Cpp + KOLAMCGHPLO_EOKDJGPHLGK_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
