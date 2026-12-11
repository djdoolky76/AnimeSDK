#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Localization/NounTableParamValueType.h"

namespace System { class String; }

#define E876B814B21DB5C8__CTOR_OFFSET UNITYSDK_OFFSET(0xAB66500)

inline static constexpr unsigned int E876B814B21DB5C8_TypeDefinitionIndex = 4283;

class E876B814B21DB5C8 : public ::System::Object
{
public:
	::System::String* E72BDBB74FF9E4A2; // 0x10
	::miHoYo::HYG::Localization::NounTableParamValueType A305C6D1845B2700; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E876B814B21DB5C8__CTOR_OFFSET))(this);
	}
};
