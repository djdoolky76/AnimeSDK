#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BDA2D5391C068170_B2003C8131172DB7_OFFSET UNITYSDK_OFFSET(0x88F8B80)
#define BDA2D5391C068170_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0x88F8AD0)
#define BDA2D5391C068170_F38C0EE92FCDA21C_OFFSET UNITYSDK_OFFSET(0x88F8C20)
#define BDA2D5391C068170__CTOR_OFFSET UNITYSDK_OFFSET(0x88F8B70)

inline static constexpr unsigned int BDA2D5391C068170_TypeDefinitionIndex = 19686;

class BDA2D5391C068170 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDA2D5391C068170__CTOR_OFFSET))(this);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDA2D5391C068170_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void B2003C8131172DB7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDA2D5391C068170_B2003C8131172DB7_OFFSET))(this);
	}

	::System::Void F38C0EE92FCDA21C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDA2D5391C068170_F38C0EE92FCDA21C_OFFSET))(this);
	}
};
