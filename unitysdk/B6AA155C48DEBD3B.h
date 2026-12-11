#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace miHoYo::HYG::StarSea { class StarSeaNPCReactParam; }

#define B6AA155C48DEBD3B_B6A50B8F30993A3F_OFFSET UNITYSDK_OFFSET(0xD384C90)
#define B6AA155C48DEBD3B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD384CA0)
#define B6AA155C48DEBD3B_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD384BE0)
#define B6AA155C48DEBD3B__CTOR_OFFSET UNITYSDK_OFFSET(0xD384C80)

inline static constexpr unsigned int B6AA155C48DEBD3B_TypeDefinitionIndex = 18226;

class B6AA155C48DEBD3B : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* BCE023C2063690CF; // 0x0
	::miHoYo::HYG::StarSea::StarSeaNPCReactParam* B1810969BCDEC498; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6AA155C48DEBD3B__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6AA155C48DEBD3B_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::miHoYo::HYG::StarSea::StarSeaNPCReactParam* B6A50B8F30993A3F()
	{
		return ((::miHoYo::HYG::StarSea::StarSeaNPCReactParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + B6AA155C48DEBD3B_B6A50B8F30993A3F_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B6AA155C48DEBD3B_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
