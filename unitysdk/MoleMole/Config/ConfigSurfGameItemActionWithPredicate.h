#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigSurfGameItemAction.h"

class JADAJOCMMJB;
namespace MoleMole::Config { class ConfigSurfGameItemPredicate; }

#define MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTIONWITHPREDICATE_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x1D16CE40)
#define MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTIONWITHPREDICATE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1D16CDF0)
#define MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTIONWITHPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D16CF10)
#define MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTIONWITHPREDICATE___BASE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1D16CF20)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSurfGameItemActionWithPredicate_TypeDefinitionIndex = 45424;

	class ConfigSurfGameItemActionWithPredicate : public ::MoleMole::Config::ConfigSurfGameItemAction
	{
	public:
		::Il2CppArray<::MoleMole::Config::ConfigSurfGameItemAction*>* Actions; // 0x10
		::MoleMole::Config::ConfigSurfGameItemPredicate* Predicate; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTIONWITHPREDICATE__CTOR_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTIONWITHPREDICATE_EXECUTE_OFFSET))(this);
		}

		::System::Void Execute_1(::JADAJOCMMJB* source)
		{
			return ((::System::Void(*)(::PVOID, ::JADAJOCMMJB*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTIONWITHPREDICATE_EXECUTE_1_OFFSET))(this, source);
		}

		::System::Void __base_Execute(::JADAJOCMMJB* P0)
		{
			return ((::System::Void(*)(::PVOID, ::JADAJOCMMJB*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSURFGAMEITEMACTIONWITHPREDICATE___BASE_EXECUTE_OFFSET))(this, P0);
		}
	};
}
