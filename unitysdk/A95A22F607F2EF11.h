#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A95A22F607F2EF11_EntryEvaluationResult.h"
#include "unitysdk/F9297B2F3296E73A.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Entities/SpecialMoveQueryType.h"
#include "unitysdk/EB601E5A90E3D18F.h"
#include "unitysdk/miHoYo/HYG/ATL/MoveTransitionCondition.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/MoveTransitionEntry.h"

class B6166E617AF5C78C;
class E5F7782505005A70;
namespace miHoYo::HYG::ATL { class ATLState; }
namespace miHoYo::HYG::DOAnimation { class DOMoveTransitionClip; }
namespace miHoYo::HYG::DOAnimation { class DOMoveTransitionTrack; }

#define A95A22F607F2EF11_A3AF6B3EA8863AE1_OFFSET UNITYSDK_OFFSET(0xAA406E0)
#define A95A22F607F2EF11_A99E387D480272CE_OFFSET UNITYSDK_OFFSET(0xAA3FFB0)
#define A95A22F607F2EF11_B2BF8D48D410C1DF_OFFSET UNITYSDK_OFFSET(0xAA3FEA0)
#define A95A22F607F2EF11_BAE67D8A1C9EEF17_OFFSET UNITYSDK_OFFSET(0xAA40560)
#define A95A22F607F2EF11_BBAB14DC8BB4BAFA_OFFSET UNITYSDK_OFFSET(0xAA3F7C0)
#define A95A22F607F2EF11_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xAA40A40)
#define A95A22F607F2EF11_E47A84E65E493FD8_OFFSET UNITYSDK_OFFSET(0xAA3F8E0)
#define A95A22F607F2EF11_E60055A72FC430ED_OFFSET UNITYSDK_OFFSET(0xAA3FAC0)
#define A95A22F607F2EF11_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xAA3F9B0)
#define A95A22F607F2EF11_FB5E1B3B91F48CE7_OFFSET UNITYSDK_OFFSET(0xAA40240)
#define A95A22F607F2EF11_FDD7C547063FBF61_OFFSET UNITYSDK_OFFSET(0xAA40B60)
#define A95A22F607F2EF11__CTOR_OFFSET UNITYSDK_OFFSET(0xAA409F0)

inline static constexpr unsigned int A95A22F607F2EF11_TypeDefinitionIndex = 3814;

class A95A22F607F2EF11 : public ::F9297B2F3296E73A
{
public:
	::E5F7782505005A70* E019436F5540DF4D; // 0x18
	::miHoYo::HYG::Entities::NewMoveCmdType E244DDD742A2BD41; // 0x20
	::miHoYo::HYG::Entities::NewMoveCmdType ABC3B83FCDF0B76A; // 0x24

	::System::Void _ctor(::B6166E617AF5C78C* F957D1B059A3E30B)
	{
		return ((::System::Void(*)(::PVOID, ::B6166E617AF5C78C*))((::PBYTE)hIl2Cpp + A95A22F607F2EF11__CTOR_OFFSET))(this, F957D1B059A3E30B);
	}

	::System::Boolean BBAB14DC8BB4BAFA(::miHoYo::HYG::Entities::SpecialMoveQueryType E9A6823DD36478DE)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::SpecialMoveQueryType))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_BBAB14DC8BB4BAFA_OFFSET))(this, E9A6823DD36478DE);
	}

	::System::Void E47A84E65E493FD8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_E47A84E65E493FD8_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void E60055A72FC430ED(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry B0F69050F684526C, ::System::Boolean E02976A61744C1B5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLState*, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry, ::System::Boolean))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_E60055A72FC430ED_OFFSET))(this, E4A1E691C4AF0F81, B0F69050F684526C, E02976A61744C1B5);
	}

	::System::Boolean B2BF8D48D410C1DF(::miHoYo::HYG::ATL::MoveTransitionCondition FB8DE5CB89BC8E69)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ATL::MoveTransitionCondition))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_B2BF8D48D410C1DF_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Boolean A99E387D480272CE(::miHoYo::HYG::DOAnimation::DOMoveTransitionClip* EB780E04E31A524D, ::System::UInt64 F43678A5AD7B616C, ::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::System::Boolean EE82A897B3AD0903, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry& A60F66EE89266F1A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOMoveTransitionClip*, ::System::UInt64, ::miHoYo::HYG::Entities::NewMoveCmdType, ::System::Boolean, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry&))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_A99E387D480272CE_OFFSET))(this, EB780E04E31A524D, F43678A5AD7B616C, B4593EAE260067F6, EE82A897B3AD0903, A60F66EE89266F1A);
	}

	::A95A22F607F2EF11_EntryEvaluationResult FB5E1B3B91F48CE7(::System::UInt64 F43678A5AD7B616C, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry A01AB0D7C9C0C53B, ::System::Single& E126929482D3BDB2)
	{
		return ((::A95A22F607F2EF11_EntryEvaluationResult(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry, ::System::Single&))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_FB5E1B3B91F48CE7_OFFSET))(this, F43678A5AD7B616C, A01AB0D7C9C0C53B, E126929482D3BDB2);
	}

	::System::Boolean BAE67D8A1C9EEF17(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry& A01AB0D7C9C0C53B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ATL::ATLState*, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry&))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_BAE67D8A1C9EEF17_OFFSET))(this, E4A1E691C4AF0F81, A01AB0D7C9C0C53B);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Boolean A3AF6B3EA8863AE1(::miHoYo::HYG::DOAnimation::DOMoveTransitionTrack* F8C490D4698E6B67, ::System::UInt64 F43678A5AD7B616C, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry& A60F66EE89266F1A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOMoveTransitionTrack*, ::System::UInt64, ::miHoYo::HYG::DOAnimation::MoveTransitionEntry&))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_A3AF6B3EA8863AE1_OFFSET))(this, F8C490D4698E6B67, F43678A5AD7B616C, A60F66EE89266F1A);
	}

	::System::Void FDD7C547063FBF61(::EB601E5A90E3D18F BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::EB601E5A90E3D18F))((::PBYTE)hIl2Cpp + A95A22F607F2EF11_FDD7C547063FBF61_OFFSET))(this, BA7C6ED53DB25D8F);
	}
};
