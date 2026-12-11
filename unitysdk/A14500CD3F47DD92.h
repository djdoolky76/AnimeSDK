#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NpcLockState.h"
#include "unitysdk/miHoYo/HYG/Entities/NpcLockStateSystem.h"

namespace System { class Action; }

#define A14500CD3F47DD92_B0FFA8968852151C_OFFSET UNITYSDK_OFFSET(0xCF28450)
#define A14500CD3F47DD92_B833849514BFF72E_OFFSET UNITYSDK_OFFSET(0xCF28440)
#define A14500CD3F47DD92_B9176A918500D22B_OFFSET UNITYSDK_OFFSET(0xCF283F0)
#define A14500CD3F47DD92_B980B1382495EA52_OFFSET UNITYSDK_OFFSET(0xCF28420)
#define A14500CD3F47DD92_E2E1AAF34214F405_OFFSET UNITYSDK_OFFSET(0xCF28400)
#define A14500CD3F47DD92_E67F978E2E4EFEFC_OFFSET UNITYSDK_OFFSET(0xCF28430)
#define A14500CD3F47DD92_EB10AAF59E477597_OFFSET UNITYSDK_OFFSET(0xCF28460)
#define A14500CD3F47DD92_F1197A5B0D53F461_OFFSET UNITYSDK_OFFSET(0xCF285A0)
#define A14500CD3F47DD92_FF322A84E3864B09_OFFSET UNITYSDK_OFFSET(0xCF28410)
#define A14500CD3F47DD92__CTOR_OFFSET UNITYSDK_OFFSET(0xCF28470)

inline static constexpr unsigned int A14500CD3F47DD92_TypeDefinitionIndex = 16822;

struct alignas(8) A14500CD3F47DD92
{
	::miHoYo::HYG::Entities::NpcLockStateSystem A6E2E1D7DB22096D; // 0x10
	::System::Boolean F2F980AC5559DE4F; // 0x14
	::System::Byte _padding0[0x3];
	::System::Action* B812C7A0D0B8DD2B; // 0x18
	::System::Action* BAE88531E7CD93DD; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::NpcLockStateSystem B41B263DD5C0F333, ::System::Boolean FFCCB10B68020191, ::System::Action* FCCE10B28A81E114, ::System::Action* AC62B424A6174779)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NpcLockStateSystem, ::System::Boolean, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + A14500CD3F47DD92__CTOR_OFFSET))(this, B41B263DD5C0F333, FFCCB10B68020191, FCCE10B28A81E114, AC62B424A6174779);
	}

	::System::Action* B9176A918500D22B()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + A14500CD3F47DD92_B9176A918500D22B_OFFSET))(this);
	}

	::System::Void E2E1AAF34214F405(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + A14500CD3F47DD92_E2E1AAF34214F405_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean FF322A84E3864B09()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A14500CD3F47DD92_FF322A84E3864B09_OFFSET))(this);
	}

	::System::Action* B980B1382495EA52()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + A14500CD3F47DD92_B980B1382495EA52_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::NpcLockState E67F978E2E4EFEFC()
	{
		return ((::miHoYo::HYG::Entities::NpcLockState(*)(::PVOID))((::PBYTE)hIl2Cpp + A14500CD3F47DD92_E67F978E2E4EFEFC_OFFSET))(this);
	}

	::System::Void B833849514BFF72E(::miHoYo::HYG::Entities::NpcLockStateSystem E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NpcLockStateSystem))((::PBYTE)hIl2Cpp + A14500CD3F47DD92_B833849514BFF72E_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::NpcLockStateSystem B0FFA8968852151C()
	{
		return ((::miHoYo::HYG::Entities::NpcLockStateSystem(*)(::PVOID))((::PBYTE)hIl2Cpp + A14500CD3F47DD92_B0FFA8968852151C_OFFSET))(this);
	}

	::System::Void EB10AAF59E477597(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A14500CD3F47DD92_EB10AAF59E477597_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F1197A5B0D53F461(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + A14500CD3F47DD92_F1197A5B0D53F461_OFFSET))(this, E195662459BB85EA);
	}
};
