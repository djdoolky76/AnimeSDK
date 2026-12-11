#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"

#define B3B0D046B7474FDF_SAVEDATAITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x8DACA80)

inline static constexpr unsigned int B3B0D046B7474FDF_SaveDataItem_TypeDefinitionIndex = 21273;

class B3B0D046B7474FDF_SaveDataItem : public ::System::Object
{
public:
	::miHoYo::HYG::ESettingEntryType key; // 0x10
	::System::Byte _padding0[0x4];
	::System::Object* value; // 0x18

	::System::Void _ctor(::miHoYo::HYG::ESettingEntryType F98A3C152C407D3C, ::System::Object* E86CDBCCF599A96F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType, ::System::Object*))((::PBYTE)hIl2Cpp + B3B0D046B7474FDF_SAVEDATAITEM__CTOR_OFFSET))(this, F98A3C152C407D3C, E86CDBCCF599A96F);
	}
};
