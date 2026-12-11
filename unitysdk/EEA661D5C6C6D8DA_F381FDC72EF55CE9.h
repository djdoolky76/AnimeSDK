#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class EEA661D5C6C6D8DA;
namespace System { class String; }

#define EEA661D5C6C6D8DA_F381FDC72EF55CE9_F1B1319F7FDCC9DE_OFFSET UNITYSDK_OFFSET(0xCBC2890)
#define EEA661D5C6C6D8DA_F381FDC72EF55CE9__CTOR_OFFSET UNITYSDK_OFFSET(0xCBC1D80)

inline static constexpr unsigned int EEA661D5C6C6D8DA_F381FDC72EF55CE9_TypeDefinitionIndex = 15573;

class EEA661D5C6C6D8DA_F381FDC72EF55CE9 : public ::System::Object
{
public:
	::EEA661D5C6C6D8DA* BC616BB28EA26010; // 0x10
	::System::String* EEA3E2B889B6419D; // 0x18
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEA661D5C6C6D8DA_F381FDC72EF55CE9__CTOR_OFFSET))(this);
	}

	::System::Void F1B1319F7FDCC9DE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEA661D5C6C6D8DA_F381FDC72EF55CE9_F1B1319F7FDCC9DE_OFFSET))(this);
	}
};
