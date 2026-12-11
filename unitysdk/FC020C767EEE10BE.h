#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FC020C767EEE10BE_A2C3AFEBE3DE7F2D_OFFSET UNITYSDK_OFFSET(0xA44AB20)
#define FC020C767EEE10BE_FB0C1C789FEE6FCD_OFFSET UNITYSDK_OFFSET(0xA44AA30)
#define FC020C767EEE10BE_FF1CCF29625E6F9F_OFFSET UNITYSDK_OFFSET(0xA44A940)

inline static constexpr unsigned int FC020C767EEE10BE_TypeDefinitionIndex = 24901;

class FC020C767EEE10BE : public ::System::Object
{
public:
	static ::System::Single FF1CCF29625E6F9F(::System::Single B2DF55C59266377A, ::System::Single A658859506DAAE2D, ::System::Single F102580BEC7CAEBC)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FC020C767EEE10BE_FF1CCF29625E6F9F_OFFSET))(B2DF55C59266377A, A658859506DAAE2D, F102580BEC7CAEBC);
	}

	static ::System::Single FB0C1C789FEE6FCD(::System::Single F0CA800FEF183053, ::System::Single B85943F189C5AAA7, ::System::Single ABA34AE9343DBE78)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FC020C767EEE10BE_FB0C1C789FEE6FCD_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, ABA34AE9343DBE78);
	}

	static ::System::Single A2C3AFEBE3DE7F2D(::System::Single AFA9B29C69E6F2D0, ::System::Single E7D672BEC7E228A0, ::System::Single A604870728F880E3, ::System::Single E60A41D72C8DCFED, ::System::Single E86CDBCCF599A96F)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FC020C767EEE10BE_A2C3AFEBE3DE7F2D_OFFSET))(AFA9B29C69E6F2D0, E7D672BEC7E228A0, A604870728F880E3, E60A41D72C8DCFED, E86CDBCCF599A96F);
	}
};
