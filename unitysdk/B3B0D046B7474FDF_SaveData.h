#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define B3B0D046B7474FDF_SAVEDATA_GETENTRYDATA_OFFSET UNITYSDK_OFFSET(0x8DABAC0)
#define B3B0D046B7474FDF_SAVEDATA_SETENTRYDATA_OFFSET UNITYSDK_OFFSET(0x8DAA830)
#define B3B0D046B7474FDF_SAVEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8DAC720)

inline static constexpr unsigned int B3B0D046B7474FDF_SaveData_TypeDefinitionIndex = 21274;

class B3B0D046B7474FDF_SaveData : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* SaveDataItems; // 0x10
	::System::Boolean _loaded; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3B0D046B7474FDF_SAVEDATA__CTOR_OFFSET))(this);
	}

	::System::Boolean GetEntryData(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E, ::System::Object*& E029DC489DA21F5D)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType, ::System::Object*&))((::PBYTE)hIl2Cpp + B3B0D046B7474FDF_SAVEDATA_GETENTRYDATA_OFFSET))(this, EEF4D13DCBD0B84E, E029DC489DA21F5D);
	}

	::System::Void SetEntryData(::miHoYo::HYG::ESettingEntryType EEF4D13DCBD0B84E, ::System::Object* EDA7E731B35510F0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ESettingEntryType, ::System::Object*))((::PBYTE)hIl2Cpp + B3B0D046B7474FDF_SAVEDATA_SETENTRYDATA_OFFSET))(this, EEF4D13DCBD0B84E, EDA7E731B35510F0);
	}
};
