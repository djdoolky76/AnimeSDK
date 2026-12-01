#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLogicMovementRegistry; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HLPMPKIKEAI_OGBHGDHOOAJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x19CE5940)
#define HLPMPKIKEAI_OGBHGDHOOAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19CE5930)

inline static constexpr unsigned int HLPMPKIKEAI_OGBHGDHOOAJ_TypeDefinitionIndex = 54163;

class HLPMPKIKEAI_OGBHGDHOOAJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLogicMovementRegistry*>* MKADOJPONHO; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Action_1<::MoleMole::Config::ConfigLogicMovementRegistry*>* KDIGOLHHNFB; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLPMPKIKEAI_OGBHGDHOOAJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigLogicMovementRegistry* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLogicMovementRegistry*))((::PBYTE)hIl2Cpp + HLPMPKIKEAI_OGBHGDHOOAJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
