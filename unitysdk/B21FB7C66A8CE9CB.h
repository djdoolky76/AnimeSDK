#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/EntityPerformanceQuality.h"

#define B21FB7C66A8CE9CB_A14BEAF4FC4836BA_OFFSET UNITYSDK_OFFSET(0xCAA8200)
#define B21FB7C66A8CE9CB_A88635A77FC4C67D_OFFSET UNITYSDK_OFFSET(0xCAA81F0)
#define B21FB7C66A8CE9CB_AB023578B90CFAA8_OFFSET UNITYSDK_OFFSET(0xCAA8240)
#define B21FB7C66A8CE9CB_B9ABCD8995E69D7D_OFFSET UNITYSDK_OFFSET(0xCAA8220)
#define B21FB7C66A8CE9CB_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xCAA8150)
#define B21FB7C66A8CE9CB_E38202BB1171EC4E_OFFSET UNITYSDK_OFFSET(0xCAA8230)
#define B21FB7C66A8CE9CB_E78D21BB1D26B2F7_OFFSET UNITYSDK_OFFSET(0xCAA8210)
#define B21FB7C66A8CE9CB__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA8250)

inline static constexpr unsigned int B21FB7C66A8CE9CB_TypeDefinitionIndex = 1624;

class B21FB7C66A8CE9CB : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::UInt64 B31EE7E63823F9CF; // 0x10
	::miHoYo::HYG::EntityPerformanceQuality AD9AFC04728A7646; // 0x18
	::miHoYo::HYG::EntityPerformanceQuality B418F39EA7026484; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B21FB7C66A8CE9CB__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B21FB7C66A8CE9CB_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::miHoYo::HYG::EntityPerformanceQuality A88635A77FC4C67D()
	{
		return ((::miHoYo::HYG::EntityPerformanceQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + B21FB7C66A8CE9CB_A88635A77FC4C67D_OFFSET))(this);
	}

	::System::Void A14BEAF4FC4836BA(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B21FB7C66A8CE9CB_A14BEAF4FC4836BA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E78D21BB1D26B2F7(::miHoYo::HYG::EntityPerformanceQuality E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityPerformanceQuality))((::PBYTE)hIl2Cpp + B21FB7C66A8CE9CB_E78D21BB1D26B2F7_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::EntityPerformanceQuality B9ABCD8995E69D7D()
	{
		return ((::miHoYo::HYG::EntityPerformanceQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + B21FB7C66A8CE9CB_B9ABCD8995E69D7D_OFFSET))(this);
	}

	::System::UInt64 E38202BB1171EC4E()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + B21FB7C66A8CE9CB_E38202BB1171EC4E_OFFSET))(this);
	}

	::System::Void AB023578B90CFAA8(::miHoYo::HYG::EntityPerformanceQuality E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EntityPerformanceQuality))((::PBYTE)hIl2Cpp + B21FB7C66A8CE9CB_AB023578B90CFAA8_OFFSET))(this, E195662459BB85EA);
	}
};
