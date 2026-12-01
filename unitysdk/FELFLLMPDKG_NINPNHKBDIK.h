#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FELFLLMPDKG;
namespace MoleMole::Config { class ConfigHighLightAirCombat; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define FELFLLMPDKG_NINPNHKBDIK_CMIJAMDLKEP_OFFSET UNITYSDK_OFFSET(0x184D3490)
#define FELFLLMPDKG_NINPNHKBDIK__CTOR_OFFSET UNITYSDK_OFFSET(0x184D3480)

inline static constexpr unsigned int FELFLLMPDKG_NINPNHKBDIK_TypeDefinitionIndex = 81277;

class FELFLLMPDKG_NINPNHKBDIK : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML; // 0x10
	::FELFLLMPDKG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELFLLMPDKG_NINPNHKBDIK__CTOR_OFFSET))(this);
	}

	::System::Void CMIJAMDLKEP(::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigHighLightAirCombat*>* HMJHJIICPOM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::Config::ConfigHighLightAirCombat*>*))((::PBYTE)hIl2Cpp + FELFLLMPDKG_NINPNHKBDIK_CMIJAMDLKEP_OFFSET))(this, HMJHJIICPOM);
	}
};
