#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace DG::Tweening { class TweenCallback; }
namespace System { class Action; }

#define FNCAJPKKGHO_IKOMAJDPDKK_LLDAMEBDBCG_OFFSET UNITYSDK_OFFSET(0x15750560)
#define FNCAJPKKGHO_IKOMAJDPDKK_PINLLPHKKCK_OFFSET UNITYSDK_OFFSET(0x15750600)
#define FNCAJPKKGHO_IKOMAJDPDKK__CTOR_OFFSET UNITYSDK_OFFSET(0x15750550)

inline static constexpr unsigned int FNCAJPKKGHO_IKOMAJDPDKK_TypeDefinitionIndex = 58013;

class FNCAJPKKGHO_IKOMAJDPDKK : public ::System::Object
{
public:
	::DG::Tweening::TweenCallback* GDOGEABLGGD; // 0x10
	::DG::Tweening::TweenCallback* CCGLIINOLOE; // 0x18
	::System::Action* ODICOAMIMDA; // 0x20
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x28
	::System::Single OBGNHPKGLKP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IKOMAJDPDKK__CTOR_OFFSET))(this);
	}

	::System::Void LLDAMEBDBCG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IKOMAJDPDKK_LLDAMEBDBCG_OFFSET))(this);
	}

	::System::Void PINLLPHKKCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IKOMAJDPDKK_PINLLPHKKCK_OFFSET))(this);
	}
};
