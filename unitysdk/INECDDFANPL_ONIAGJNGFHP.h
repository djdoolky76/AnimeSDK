#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAbilityTargetData; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define INECDDFANPL_ONIAGJNGFHP__CTOR_OFFSET UNITYSDK_OFFSET(0x14BFC150)

inline static constexpr unsigned int INECDDFANPL_ONIAGJNGFHP_TypeDefinitionIndex = 51240;

class INECDDFANPL_ONIAGJNGFHP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigAbilityTargetData*>* FJFCEGNFCLJ; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x18
	::System::Int32 IOOINAFEACL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INECDDFANPL_ONIAGJNGFHP__CTOR_OFFSET))(this);
	}
};
