#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AccountType_TypeDefinitionIndex = 34261;

	enum class AccountType : ::System::Int32
	{
		AccountMihoyoGuest = 0,
		AccountMihoyo = 1,
		AccountXiaomi = 11,
		AccountCoolpad = 12,
		AccountYyb = 13,
		AccountBili = 14,
		AccountHuawei = 15,
		AccountMeizu = 16,
		Account360 = 17,
		AccountOppo = 18,
		AccountVivo = 19,
		AccountUc = 20,
		AccountWandojia = 21,
		AccountLenovo = 22,
		AccountJinli = 23,
		AccountBaidu = 25,
		AccountDangle = 26,
	};
}
