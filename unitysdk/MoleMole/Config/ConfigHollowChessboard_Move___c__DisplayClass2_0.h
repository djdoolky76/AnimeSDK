#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHollowChessboard_Move; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_MOVE___C__DISPLAYCLASS2_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1644F0)
#define MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_MOVE___C__DISPLAYCLASS2_0__RUN_B__0_OFFSET UNITYSDK_OFFSET(0x1D164500)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHollowChessboard_Move___c__DisplayClass2_0_TypeDefinitionIndex = 88363;

	class ConfigHollowChessboard_Move___c__DisplayClass2_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Object*>* endCallback; // 0x10
		::MoleMole::Config::ConfigHollowChessboard_Move* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_MOVE___C__DISPLAYCLASS2_0__CTOR_OFFSET))(this);
		}

		::System::Void _Run_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHOLLOWCHESSBOARD_MOVE___C__DISPLAYCLASS2_0__RUN_B__0_OFFSET))(this);
		}
	};
}
