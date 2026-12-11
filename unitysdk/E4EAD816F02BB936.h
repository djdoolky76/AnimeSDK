#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcHangoutGameStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NpcHangoutGameTipType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class HangoutGameEbpEventData; }
namespace miHoYo::HYG::Entities { class NpcHangoutGameContext; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }

#define E4EAD816F02BB936_AF6581371C4A76F0_OFFSET UNITYSDK_OFFSET(0xC21FC30)
#define E4EAD816F02BB936_B3525EF7DD52C995_OFFSET UNITYSDK_OFFSET(0xC21FD50)
#define E4EAD816F02BB936_B47C439741ADCFD5_OFFSET UNITYSDK_OFFSET(0xC21FE20)
#define E4EAD816F02BB936_BC6DFBBA186B6148_OFFSET UNITYSDK_OFFSET(0xC21FA10)
#define E4EAD816F02BB936_E01734878D8980E2_OFFSET UNITYSDK_OFFSET(0xC2204C0)
#define E4EAD816F02BB936_E1F1D6E35B967B1B_OFFSET UNITYSDK_OFFSET(0xC21F530)
#define E4EAD816F02BB936_E6A0C8166BFCFDF6_OFFSET UNITYSDK_OFFSET(0xC2202B0)
#define E4EAD816F02BB936_E748ECF122BAF5E5_OFFSET UNITYSDK_OFFSET(0xC21F850)
#define E4EAD816F02BB936_E76CBB0E8634C366_OFFSET UNITYSDK_OFFSET(0xC21F2F0)
#define E4EAD816F02BB936_EE60BF2F6C2A1A32_OFFSET UNITYSDK_OFFSET(0xC220050)
#define E4EAD816F02BB936_F146855D3EF0DA65_OFFSET UNITYSDK_OFFSET(0xC21F940)
#define E4EAD816F02BB936_F1C97ADC4AD257B1_OFFSET UNITYSDK_OFFSET(0xC2201C0)
#define E4EAD816F02BB936_F4BB707477D6A136_OFFSET UNITYSDK_OFFSET(0xC21F620)
#define E4EAD816F02BB936_FE68D10096FB7B2C_OFFSET UNITYSDK_OFFSET(0xC2203D0)

inline static constexpr unsigned int E4EAD816F02BB936_TypeDefinitionIndex = 11999;

class E4EAD816F02BB936 : public ::System::Object
{
public:
	static ::System::Boolean E76CBB0E8634C366(::miHoYo::HYG::Entities::Entity A7E857C37D346160, ::miHoYo::HYG::Entities::NpcHangoutGameContext*& EFF8DE3240CAF48C)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::NpcHangoutGameContext*&))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_E76CBB0E8634C366_OFFSET))(A7E857C37D346160, EFF8DE3240CAF48C);
	}

	static ::System::Boolean E1F1D6E35B967B1B(::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* ACA4591CC6B084D7, ::miHoYo::HYG::Entities::HangoutGameEbpEventData*& F292D0538C50B485)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*, ::miHoYo::HYG::Entities::HangoutGameEbpEventData*&))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_E1F1D6E35B967B1B_OFFSET))(ACA4591CC6B084D7, F292D0538C50B485);
	}

	static ::System::UInt32 F4BB707477D6A136(::miHoYo::HYG::Entities::Entity A7E857C37D346160)
	{
		return ((::System::UInt32(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_F4BB707477D6A136_OFFSET))(A7E857C37D346160);
	}

	static ::System::Void E748ECF122BAF5E5(::miHoYo::HYG::Entities::NpcHangoutGameContext* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NpcHangoutGameContext*))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_E748ECF122BAF5E5_OFFSET))(EFF8DE3240CAF48C);
	}

	static ::System::Void F146855D3EF0DA65(::miHoYo::HYG::Entities::HangoutGameEbpEventData* F292D0538C50B485, ::System::UInt64& B7C59FF7D3327EE6, ::System::Boolean& F23336B167CF6838)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::HangoutGameEbpEventData*, ::System::UInt64&, ::System::Boolean&))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_F146855D3EF0DA65_OFFSET))(F292D0538C50B485, B7C59FF7D3327EE6, F23336B167CF6838);
	}

	static ::System::Boolean BC6DFBBA186B6148(::miHoYo::HYG::Entities::NpcHangoutGameContext* EFF8DE3240CAF48C, ::miHoYo::HYG::Entities::Entity& E4534AA7673431F4)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::NpcHangoutGameContext*, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_BC6DFBBA186B6148_OFFSET))(EFF8DE3240CAF48C, E4534AA7673431F4);
	}

	static ::System::Void AF6581371C4A76F0(::miHoYo::HYG::Entities::HangoutGameEbpEventData* F292D0538C50B485, ::System::UInt32& F0D44A794A7AC7DA, ::System::UInt32& B2C31138802F7213, ::System::UInt32& BD0D94E4267EEDD6, ::System::UInt32& F0962D02C2752C08, ::System::UInt32& E3E299223CB4B0C1)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::HangoutGameEbpEventData*, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_AF6581371C4A76F0_OFFSET))(F292D0538C50B485, F0D44A794A7AC7DA, B2C31138802F7213, BD0D94E4267EEDD6, F0962D02C2752C08, E3E299223CB4B0C1);
	}

	static ::System::Void B3525EF7DD52C995(::miHoYo::HYG::Entities::NpcHangoutGameContext* EFF8DE3240CAF48C, ::System::UInt64& B7C59FF7D3327EE6, ::System::Boolean& F23336B167CF6838)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NpcHangoutGameContext*, ::System::UInt64&, ::System::Boolean&))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_B3525EF7DD52C995_OFFSET))(EFF8DE3240CAF48C, B7C59FF7D3327EE6, F23336B167CF6838);
	}

	static ::System::Void B47C439741ADCFD5(::miHoYo::HYG::Entities::Entity A7E857C37D346160, ::System::UInt32 FAE9A3E3EAEA2580)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_B47C439741ADCFD5_OFFSET))(A7E857C37D346160, FAE9A3E3EAEA2580);
	}

	static ::System::Void EE60BF2F6C2A1A32(::miHoYo::HYG::Entities::NpcHangoutGameContext* EFF8DE3240CAF48C, ::miHoYo::HYG::AI::NpcHangoutGameTipType EC3ADF3A14C4DDEB)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NpcHangoutGameContext*, ::miHoYo::HYG::AI::NpcHangoutGameTipType))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_EE60BF2F6C2A1A32_OFFSET))(EFF8DE3240CAF48C, EC3ADF3A14C4DDEB);
	}

	static ::System::Void F1C97ADC4AD257B1(::miHoYo::HYG::Entities::HangoutGameEbpEventData* F292D0538C50B485, ::Proto::NpcHangoutGameStatus& B2712A33F3B58580, ::System::UInt32& F094422558565788, ::System::UInt32& B5E838D11F7E6DA5, ::System::Int32& A8E697767B371991)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::HangoutGameEbpEventData*, ::Proto::NpcHangoutGameStatus&, ::System::UInt32&, ::System::UInt32&, ::System::Int32&))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_F1C97ADC4AD257B1_OFFSET))(F292D0538C50B485, B2712A33F3B58580, F094422558565788, B5E838D11F7E6DA5, A8E697767B371991);
	}

	static ::System::Void E6A0C8166BFCFDF6(::miHoYo::HYG::Entities::NpcHangoutGameContext* EFF8DE3240CAF48C, ::System::UInt32& F0D44A794A7AC7DA, ::System::UInt32& B2C31138802F7213, ::System::UInt32& BD0D94E4267EEDD6, ::System::UInt32& F0962D02C2752C08, ::System::UInt32& E3E299223CB4B0C1)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NpcHangoutGameContext*, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_E6A0C8166BFCFDF6_OFFSET))(EFF8DE3240CAF48C, F0D44A794A7AC7DA, B2C31138802F7213, BD0D94E4267EEDD6, F0962D02C2752C08, E3E299223CB4B0C1);
	}

	static ::System::Void FE68D10096FB7B2C(::miHoYo::HYG::Entities::NpcHangoutGameContext* EFF8DE3240CAF48C, ::Proto::NpcHangoutGameStatus& B2712A33F3B58580, ::System::UInt32& F094422558565788, ::System::UInt32& B5E838D11F7E6DA5, ::System::Int32& A8E697767B371991)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::NpcHangoutGameContext*, ::Proto::NpcHangoutGameStatus&, ::System::UInt32&, ::System::UInt32&, ::System::Int32&))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_FE68D10096FB7B2C_OFFSET))(EFF8DE3240CAF48C, B2712A33F3B58580, F094422558565788, B5E838D11F7E6DA5, A8E697767B371991);
	}

	static ::System::String* E01734878D8980E2(::System::UInt32 F094422558565788, ::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::String*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E4EAD816F02BB936_E01734878D8980E2_OFFSET))(F094422558565788, B5E838D11F7E6DA5);
	}
};
