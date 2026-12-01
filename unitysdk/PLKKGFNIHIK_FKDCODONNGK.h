#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class PLKKGFNIHIK;
namespace MoleMole::Config { class ConfigLogicRotationRegistry; }

#define PLKKGFNIHIK_FKDCODONNGK_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x18E728C0)
#define PLKKGFNIHIK_FKDCODONNGK__CTOR_OFFSET UNITYSDK_OFFSET(0x18E728B0)

inline static constexpr unsigned int PLKKGFNIHIK_FKDCODONNGK_TypeDefinitionIndex = 60227;

class PLKKGFNIHIK_FKDCODONNGK : public ::System::Object
{
public:
	::Foundation::AssetPath PNMFOKAHPHG; // 0x10
	::PLKKGFNIHIK* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKKGFNIHIK_FKDCODONNGK__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigLogicRotationRegistry* MHGFLGOEBAG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLogicRotationRegistry*))((::PBYTE)hIl2Cpp + PLKKGFNIHIK_FKDCODONNGK_PGJJEIECLED_OFFSET))(this, MHGFLGOEBAG);
	}
};
