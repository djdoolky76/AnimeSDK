#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"

#define E76867A484C7D144_AF921BB3D2D0DAA9_OFFSET UNITYSDK_OFFSET(0xB719E80)
#define E76867A484C7D144_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0xB719FD0)
#define E76867A484C7D144_E4F7CBAFA596D66B_OFFSET UNITYSDK_OFFSET(0xB719F20)
#define E76867A484C7D144_EA2DDF250721F3F7_OFFSET UNITYSDK_OFFSET(0xB719DE0)
#define E76867A484C7D144__CTOR_OFFSET UNITYSDK_OFFSET(0xB719FC0)

inline static constexpr unsigned int E76867A484C7D144_TypeDefinitionIndex = 8555;

class E76867A484C7D144 : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E76867A484C7D144__CTOR_OFFSET))(this);
	}

	::System::Boolean EA2DDF250721F3F7()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E76867A484C7D144_EA2DDF250721F3F7_OFFSET))(this);
	}

	::System::Single AF921BB3D2D0DAA9()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E76867A484C7D144_AF921BB3D2D0DAA9_OFFSET))(this);
	}

	::System::Boolean E4F7CBAFA596D66B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E76867A484C7D144_E4F7CBAFA596D66B_OFFSET))(this);
	}

	::System::Single B973BED23CE36160()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E76867A484C7D144_B973BED23CE36160_OFFSET))(this);
	}
};
