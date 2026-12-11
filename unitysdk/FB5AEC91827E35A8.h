#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/SearchFilterOptions.h"

#define FB5AEC91827E35A8__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17DD0)

inline static constexpr unsigned int FB5AEC91827E35A8_TypeDefinitionIndex = 59986;

class FB5AEC91827E35A8 : public ::System::Attribute
{
public:
	::System::Boolean EC4747835C45CB67; // 0x10
	::System::Boolean B5D86535E89C14D6; // 0x11
	::System::Byte _padding0[0x2];
	::miHoYo::HYG::EditorAttr::SearchFilterOptions FB2350D21DF72901; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB5AEC91827E35A8__CTOR_OFFSET))(this);
	}
};
