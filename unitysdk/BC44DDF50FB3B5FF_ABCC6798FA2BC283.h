#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define BC44DDF50FB3B5FF_ABCC6798FA2BC283_B60F4B348ECD23EA_OFFSET UNITYSDK_OFFSET(0xD405A90)
#define BC44DDF50FB3B5FF_ABCC6798FA2BC283__CTOR_OFFSET UNITYSDK_OFFSET(0xD404770)

inline static constexpr unsigned int BC44DDF50FB3B5FF_ABCC6798FA2BC283_TypeDefinitionIndex = 18428;

class BC44DDF50FB3B5FF_ABCC6798FA2BC283 : public ::System::Object
{
public:
	::System::Int32 F001312809ED3B48; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity E0D5863CE515B93D; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_ABCC6798FA2BC283__CTOR_OFFSET))(this);
	}

	::System::Void B60F4B348ECD23EA(::System::Boolean B43ACA30C7AD4716, ::System::String* A09A51A467D3784E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_ABCC6798FA2BC283_B60F4B348ECD23EA_OFFSET))(this, B43ACA30C7AD4716, A09A51A467D3784E);
	}
};
