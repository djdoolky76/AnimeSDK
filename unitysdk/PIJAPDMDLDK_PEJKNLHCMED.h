#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboardCamera; }
namespace System { class Action; }

#define PIJAPDMDLDK_PEJKNLHCMED_ONBGLMNAINE_OFFSET UNITYSDK_OFFSET(0x1C1A29F0)
#define PIJAPDMDLDK_PEJKNLHCMED__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A29E0)

inline static constexpr unsigned int PIJAPDMDLDK_PEJKNLHCMED_TypeDefinitionIndex = 45006;

class PIJAPDMDLDK_PEJKNLHCMED : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIJAPDMDLDK_PEJKNLHCMED__CTOR_OFFSET))(this);
	}

	::System::Void ONBGLMNAINE(::MoleMole::Config::ConfigHollowChessboardCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHollowChessboardCamera*))((::PBYTE)hIl2Cpp + PIJAPDMDLDK_PEJKNLHCMED_ONBGLMNAINE_OFFSET))(this, HBJOMBHDEDL);
	}
};
