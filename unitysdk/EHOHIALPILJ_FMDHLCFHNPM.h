#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class EHOHIALPILJ;
namespace MoleMole::Config { class ConfigCameraZooms; }

#define EHOHIALPILJ_FMDHLCFHNPM_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x1445D1E0)
#define EHOHIALPILJ_FMDHLCFHNPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1445D1D0)

inline static constexpr unsigned int EHOHIALPILJ_FMDHLCFHNPM_TypeDefinitionIndex = 46854;

class EHOHIALPILJ_FMDHLCFHNPM : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::EHOHIALPILJ* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHOHIALPILJ_FMDHLCFHNPM__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigCameraZooms* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraZooms*))((::PBYTE)hIl2Cpp + EHOHIALPILJ_FMDHLCFHNPM_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
