#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B2179DA9E8EFFF78.h"

namespace System { class String; }

#define EE2AC0952900697D__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18B30)
#define EE2AC0952900697D__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D18B40)
#define EE2AC0952900697D__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18B20)

inline static constexpr unsigned int EE2AC0952900697D_TypeDefinitionIndex = 60067;

class EE2AC0952900697D : public ::B2179DA9E8EFFF78
{
public:
	::System::String* F8E030D7F44132B2; // 0x30
	::System::Single BB9F978A633B3879; // 0x38
	::System::Single E65528D3C3CBA946; // 0x3C
	::System::Single F68E4B988E418A76; // 0x40
	::System::Single A7C7B6FC654192F9; // 0x44
	::System::Single BED3479AC29868B8; // 0x48
	::System::Boolean E8F5543084D16D7D; // 0x4C
	::System::Byte _padding0[0x3];
	::System::Single F5B49E7DD245780D; // 0x50
	::System::Single EB40DD54B9CC31AB; // 0x54
	::System::Single A1E710816F449B1F; // 0x58
	::System::Single A560BF3929DED711; // 0x5C

	::System::Void _ctor(::System::Single A3E33A54D93E6797, ::System::Int32 BDFB0DE2645D39D8, ::System::Int32 B867934B44EAD5EA, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + EE2AC0952900697D__CTOR_OFFSET))(this, A3E33A54D93E6797, BDFB0DE2645D39D8, B867934B44EAD5EA, B19C2ED150CD1A7C);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE2AC0952900697D__CTOR_1_OFFSET))(this);
	}

	::System::Void _ctor_2(::System::String* F702B42BF3078ADF, ::System::Single A3E33A54D93E6797, ::System::Int32 BDFB0DE2645D39D8, ::System::Int32 B867934B44EAD5EA, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + EE2AC0952900697D__CTOR_2_OFFSET))(this, F702B42BF3078ADF, A3E33A54D93E6797, BDFB0DE2645D39D8, B867934B44EAD5EA, B19C2ED150CD1A7C);
	}
};
