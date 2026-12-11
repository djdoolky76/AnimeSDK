#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EC93848C8D4FDC93.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/FEC6B9C1E648B5F0.h"

class EDE7B0BBDD13D109;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BF46634546FDAECE_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA9081F0)
#define BF46634546FDAECE_E7208CAB7B7CAFF4_OFFSET UNITYSDK_OFFSET(0xA908D40)
#define BF46634546FDAECE_EDA27F3F5A8C5BE8_OFFSET UNITYSDK_OFFSET(0xA908C20)
#define BF46634546FDAECE_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA9086B0)
#define BF46634546FDAECE__CTOR_OFFSET UNITYSDK_OFFSET(0xA908D30)

inline static constexpr unsigned int BF46634546FDAECE_TypeDefinitionIndex = 3576;

class BF46634546FDAECE : public ::EC93848C8D4FDC93
{
public:
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* B2E2124181593001; // 0x18

	::System::Void _ctor(::EDE7B0BBDD13D109* F957D1B059A3E30B)
	{
		return ((::System::Void(*)(::PVOID, ::EDE7B0BBDD13D109*))((::PBYTE)hIl2Cpp + BF46634546FDAECE__CTOR_OFFSET))(this, F957D1B059A3E30B);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF46634546FDAECE_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF46634546FDAECE_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void EDA27F3F5A8C5BE8(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + BF46634546FDAECE_EDA27F3F5A8C5BE8_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void E7208CAB7B7CAFF4(::FEC6B9C1E648B5F0 BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::FEC6B9C1E648B5F0))((::PBYTE)hIl2Cpp + BF46634546FDAECE_E7208CAB7B7CAFF4_OFFSET))(this, BA7C6ED53DB25D8F);
	}
};
