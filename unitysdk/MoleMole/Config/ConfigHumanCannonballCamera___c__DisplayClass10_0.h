#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18CA9B30)
#define MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___C__DISPLAYCLASS10_0__RELOADFROMFILEASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x18CA9B40)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHumanCannonballCamera___c__DisplayClass10_0_TypeDefinitionIndex = 47858;

	class ConfigHumanCannonballCamera___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Single>* moveOneStepCallback; // 0x10
		::System::String* dataName; // 0x18
		::System::Action_1<::System::String*>* finishCallback; // 0x20
		::System::Single progressSpan; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _ReloadFromFileAsync_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHUMANCANNONBALLCAMERA___C__DISPLAYCLASS10_0__RELOADFROMFILEASYNC_B__0_OFFSET))(this);
		}
	};
}
