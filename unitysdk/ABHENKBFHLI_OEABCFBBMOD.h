#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLogicRotationRegistry; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABHENKBFHLI_OEABCFBBMOD_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x136D20F0)
#define ABHENKBFHLI_OEABCFBBMOD__CTOR_OFFSET UNITYSDK_OFFSET(0x136D20E0)

inline static constexpr unsigned int ABHENKBFHLI_OEABCFBBMOD_TypeDefinitionIndex = 88155;

class ABHENKBFHLI_OEABCFBBMOD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigLogicRotationRegistry*>* MKADOJPONHO; // 0x10
	::System::Action_1<::MoleMole::Config::ConfigLogicRotationRegistry*>* KDIGOLHHNFB; // 0x18
	::System::Action* CJOMFDLAFLI; // 0x20
	::System::Int32 IOOINAFEACL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHENKBFHLI_OEABCFBBMOD__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigLogicRotationRegistry* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLogicRotationRegistry*))((::PBYTE)hIl2Cpp + ABHENKBFHLI_OEABCFBBMOD_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
