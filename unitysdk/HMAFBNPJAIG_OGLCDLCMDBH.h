#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class HMAFBNPJAIG;
namespace MoleMole::Config { class ConfigOverShoulderCamera; }

#define HMAFBNPJAIG_OGLCDLCMDBH_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x16977190)
#define HMAFBNPJAIG_OGLCDLCMDBH__CTOR_OFFSET UNITYSDK_OFFSET(0x16977180)

inline static constexpr unsigned int HMAFBNPJAIG_OGLCDLCMDBH_TypeDefinitionIndex = 89146;

class HMAFBNPJAIG_OGLCDLCMDBH : public ::System::Object
{
public:
	::HMAFBNPJAIG* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMAFBNPJAIG_OGLCDLCMDBH__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigOverShoulderCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigOverShoulderCamera*))((::PBYTE)hIl2Cpp + HMAFBNPJAIG_OGLCDLCMDBH_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
