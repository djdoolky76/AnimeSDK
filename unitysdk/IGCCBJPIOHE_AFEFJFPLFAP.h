#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define IGCCBJPIOHE_AFEFJFPLFAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1699DD90)

inline static constexpr unsigned int IGCCBJPIOHE_AFEFJFPLFAP_TypeDefinitionIndex = 68737;

class IGCCBJPIOHE_AFEFJFPLFAP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* KENNANEAMOP; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* PJHMKKGHMEB; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::Vector2>* FHCEFLEAANI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCCBJPIOHE_AFEFJFPLFAP__CTOR_OFFSET))(this);
	}
};
