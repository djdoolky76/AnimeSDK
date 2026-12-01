#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMultiplayer; }
namespace System { class Action; }

#define LJNDJLAPAAE_ICAJHLMHNHL_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x183D6150)
#define LJNDJLAPAAE_ICAJHLMHNHL__CTOR_OFFSET UNITYSDK_OFFSET(0x183D6140)

inline static constexpr unsigned int LJNDJLAPAAE_ICAJHLMHNHL_TypeDefinitionIndex = 66421;

class LJNDJLAPAAE_ICAJHLMHNHL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDJLAPAAE_ICAJHLMHNHL__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigMultiplayer* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMultiplayer*))((::PBYTE)hIl2Cpp + LJNDJLAPAAE_ICAJHLMHNHL_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
