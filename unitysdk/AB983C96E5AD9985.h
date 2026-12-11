#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

class B36CC2B3A4DC32F0;

#define AB983C96E5AD9985_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB01EF60)
#define AB983C96E5AD9985_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB01EE00)
#define AB983C96E5AD9985__CTOR_OFFSET UNITYSDK_OFFSET(0xB01EEB0)

inline static constexpr unsigned int AB983C96E5AD9985_TypeDefinitionIndex = 5933;

class AB983C96E5AD9985 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::B36CC2B3A4DC32F0* FC5DBCD28652AF26; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB983C96E5AD9985__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB983C96E5AD9985_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB983C96E5AD9985_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
