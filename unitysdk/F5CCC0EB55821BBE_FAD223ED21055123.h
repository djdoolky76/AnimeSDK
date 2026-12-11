#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeCfg.h"

namespace System { class String; }

#define F5CCC0EB55821BBE_FAD223ED21055123_E684E199F69B970C_OFFSET UNITYSDK_OFFSET(0xBBAC2B0)
#define F5CCC0EB55821BBE_FAD223ED21055123__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA9930)

inline static constexpr unsigned int F5CCC0EB55821BBE_FAD223ED21055123_TypeDefinitionIndex = 10184;

class F5CCC0EB55821BBE_FAD223ED21055123 : public ::System::Object
{
public:
	::miHoYo::HYG::ExcelData::BRecipeCfg A9FF222B598023D1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F5CCC0EB55821BBE_FAD223ED21055123__CTOR_OFFSET))(this);
	}

	::System::String* E684E199F69B970C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5CCC0EB55821BBE_FAD223ED21055123_E684E199F69B970C_OFFSET))(this);
	}
};
