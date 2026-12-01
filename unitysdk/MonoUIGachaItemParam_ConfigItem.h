#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMNEAACFCN.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MONOUIGACHAITEMPARAM_CONFIGITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x12B818C0)

inline static constexpr unsigned int MonoUIGachaItemParam_ConfigItem_TypeDefinitionIndex = 62851;

class MonoUIGachaItemParam_ConfigItem : public ::System::Object
{
public:
	::DBMNEAACFCN rarity; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* fadeInAnimName; // 0x18
	::System::String* activateAnimName; // 0x20
	::System::Single animInterval; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOUIGACHAITEMPARAM_CONFIGITEM__CTOR_OFFSET))(this);
	}
};
