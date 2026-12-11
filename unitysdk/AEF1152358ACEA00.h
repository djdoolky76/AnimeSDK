#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E69C41DEF0B355A0.h"
#include "unitysdk/System/Nullable_1.h"

class AEF1152358ACEA00_ShovelCtrlParams;
namespace miHoYo::HYG::Entities { class GameplayUtilities_Shovel_ShovelAtom; }

#define AEF1152358ACEA00_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC9EB3E0)
#define AEF1152358ACEA00_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC9EB4B0)
#define AEF1152358ACEA00_F31063A27F4831C5_OFFSET UNITYSDK_OFFSET(0xC9EB3F0)
#define AEF1152358ACEA00__CTOR_OFFSET UNITYSDK_OFFSET(0xC9EB5C0)

inline static constexpr unsigned int AEF1152358ACEA00_TypeDefinitionIndex = 15197;

class AEF1152358ACEA00 : public ::E69C41DEF0B355A0
{
public:
	::AEF1152358ACEA00_ShovelCtrlParams* B38B125E4F027DC0; // 0xE8
	::miHoYo::HYG::Entities::GameplayUtilities_Shovel_ShovelAtom* F6375C005E58C7B7; // 0xF0
	::System::UInt64 F3DC2D42D9D56F48; // 0xF8
	::System::Nullable_1<::System::Int32> E7AD658BEF76E1FE; // 0x100

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEF1152358ACEA00__CTOR_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEF1152358ACEA00_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F31063A27F4831C5(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AEF1152358ACEA00_F31063A27F4831C5_OFFSET))(this, E137857F053F828C);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEF1152358ACEA00_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
