#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Texture2D; }

#define F314B594F3DFD41B_B8E751DD76D97CBC__CTOR_OFFSET UNITYSDK_OFFSET(0x8856230)

inline static constexpr unsigned int F314B594F3DFD41B_B8E751DD76D97CBC_TypeDefinitionIndex = 19405;

class F314B594F3DFD41B_B8E751DD76D97CBC : public ::System::Object
{
public:
	::UnityEngine::Texture2D* F932F1921A5815E1; // 0x10
	::System::Int32 FEBF2ECF8BAEFE17; // 0x18
	::System::Int32 E5142506AB52D40D; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F314B594F3DFD41B_B8E751DD76D97CBC__CTOR_OFFSET))(this);
	}
};
