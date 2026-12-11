#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/PBDAnimState.h"

namespace System { class String; }

#define E31C34B8ADEC0F8A__CTOR_OFFSET UNITYSDK_OFFSET(0xB5FA240)

inline static constexpr unsigned int E31C34B8ADEC0F8A_TypeDefinitionIndex = 8180;

class E31C34B8ADEC0F8A : public ::System::Object
{
public:
	::System::String* BA64C781493113DA; // 0x10
	::miHoYo::HYG::Entities::PBDAnimState EC16596BF973FB70; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E31C34B8ADEC0F8A__CTOR_OFFSET))(this);
	}
};
