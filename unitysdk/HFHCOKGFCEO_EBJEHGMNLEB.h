#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class HFHCOKGFCEO;
namespace MoleMole::Config { class ConfigCameraScreenOffsetDatas; }

#define HFHCOKGFCEO_EBJEHGMNLEB_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x17571DB0)
#define HFHCOKGFCEO_EBJEHGMNLEB__CTOR_OFFSET UNITYSDK_OFFSET(0x17571BA0)

inline static constexpr unsigned int HFHCOKGFCEO_EBJEHGMNLEB_TypeDefinitionIndex = 81211;

class HFHCOKGFCEO_EBJEHGMNLEB : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::HFHCOKGFCEO* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFHCOKGFCEO_EBJEHGMNLEB__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigCameraScreenOffsetDatas* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigCameraScreenOffsetDatas*))((::PBYTE)hIl2Cpp + HFHCOKGFCEO_EBJEHGMNLEB_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
