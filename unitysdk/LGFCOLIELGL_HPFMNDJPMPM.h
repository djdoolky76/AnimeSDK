#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHsrTacticsActivity; }
namespace System { template <typename T> class Action_1; }

#define LGFCOLIELGL_HPFMNDJPMPM_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x168FE700)
#define LGFCOLIELGL_HPFMNDJPMPM__CTOR_OFFSET UNITYSDK_OFFSET(0x168FE6F0)

inline static constexpr unsigned int LGFCOLIELGL_HPFMNDJPMPM_TypeDefinitionIndex = 50887;

class LGFCOLIELGL_HPFMNDJPMPM : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Config::ConfigHsrTacticsActivity*>* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGFCOLIELGL_HPFMNDJPMPM__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigHsrTacticsActivity* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHsrTacticsActivity*))((::PBYTE)hIl2Cpp + LGFCOLIELGL_HPFMNDJPMPM_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
