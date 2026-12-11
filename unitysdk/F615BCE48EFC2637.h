#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/ResourcePathKind.h"
#include "unitysdk/miHoYo/HYG/ResourcePathStorage.h"

namespace System { class String; }

#define F615BCE48EFC2637_A35AAB7DBA264A9F_OFFSET UNITYSDK_OFFSET(0xC3C7EF0)
#define F615BCE48EFC2637_BBD95F75C2EABAF0_OFFSET UNITYSDK_OFFSET(0xC3C7EE0)
#define F615BCE48EFC2637_BEEDEBB2278C1BD3_OFFSET UNITYSDK_OFFSET(0xC3C7F00)
#define F615BCE48EFC2637_EAD4DF1BB60F43AD_OFFSET UNITYSDK_OFFSET(0xC3C7EB0)
#define F615BCE48EFC2637_FCF4F2C9DC96F852_OFFSET UNITYSDK_OFFSET(0xC3C7F10)
#define F615BCE48EFC2637__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C7EC0)

inline static constexpr unsigned int F615BCE48EFC2637_TypeDefinitionIndex = 12685;

class F615BCE48EFC2637 : public ::System::Attribute
{
public:
	::System::String* B24EBB0EBA1DDE09; // 0x10
	::miHoYo::HYG::ResourcePathKind F6C0F744A61B746C; // 0x18
	::System::Boolean F0E14D578C58C01E; // 0x1C
	::System::Boolean B3C559F9D4E9E24C; // 0x1D
	::System::Byte _padding0[0x2];
	::miHoYo::HYG::ResourcePathStorage FA6D48D4ED8DC96B; // 0x20

	::System::Void _ctor(::System::String* FC8272FACAD5CEA3, ::miHoYo::HYG::ResourcePathKind E5BF7136563FAB18, ::miHoYo::HYG::ResourcePathStorage BA2159A2D8E1466C, ::System::Boolean E2D4EA0E859D4AC5, ::System::Boolean A6072F235EB5837D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::ResourcePathKind, ::miHoYo::HYG::ResourcePathStorage, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + F615BCE48EFC2637__CTOR_OFFSET))(this, FC8272FACAD5CEA3, E5BF7136563FAB18, BA2159A2D8E1466C, E2D4EA0E859D4AC5, A6072F235EB5837D);
	}

	::System::String* EAD4DF1BB60F43AD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F615BCE48EFC2637_EAD4DF1BB60F43AD_OFFSET))(this);
	}

	::System::Boolean BBD95F75C2EABAF0()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F615BCE48EFC2637_BBD95F75C2EABAF0_OFFSET))(this);
	}

	::miHoYo::HYG::ResourcePathKind A35AAB7DBA264A9F()
	{
		return ((::miHoYo::HYG::ResourcePathKind(*)(::PVOID))((::PBYTE)hIl2Cpp + F615BCE48EFC2637_A35AAB7DBA264A9F_OFFSET))(this);
	}

	::System::Boolean BEEDEBB2278C1BD3()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F615BCE48EFC2637_BEEDEBB2278C1BD3_OFFSET))(this);
	}

	::miHoYo::HYG::ResourcePathStorage FCF4F2C9DC96F852()
	{
		return ((::miHoYo::HYG::ResourcePathStorage(*)(::PVOID))((::PBYTE)hIl2Cpp + F615BCE48EFC2637_FCF4F2C9DC96F852_OFFSET))(this);
	}
};
