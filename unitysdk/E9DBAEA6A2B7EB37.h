#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class A56DA81467C31124;
class BCDA160A4A9E3F4B;
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define E9DBAEA6A2B7EB37_E1ED686B6D832785_OFFSET UNITYSDK_OFFSET(0xD2A4210)

inline static constexpr unsigned int E9DBAEA6A2B7EB37_TypeDefinitionIndex = 17876;

class E9DBAEA6A2B7EB37 : public ::System::Object
{
public:
	static ::System::Boolean E1ED686B6D832785(::System::UInt32 A798D77589A1327C, ::A56DA81467C31124* FB9B5D8637BA9317, ::BCDA160A4A9E3F4B* F1F9EC93CA658FF3, ::miHoYo::HYG::Entities::LCInteractionSlot* AD734232851E43B2, ::miHoYo::HYG::GameplayTags::GameplayTag& E59E1DE44BBBC553, ::System::Single& F7D00B1B5954FAA0, ::System::Single& F79BFAF30DDDA933)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::A56DA81467C31124*, ::BCDA160A4A9E3F4B*, ::miHoYo::HYG::Entities::LCInteractionSlot*, ::miHoYo::HYG::GameplayTags::GameplayTag&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + E9DBAEA6A2B7EB37_E1ED686B6D832785_OFFSET))(A798D77589A1327C, FB9B5D8637BA9317, F1F9EC93CA658FF3, AD734232851E43B2, E59E1DE44BBBC553, F7D00B1B5954FAA0, F79BFAF30DDDA933);
	}
};
