#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class BestieRitualLeaveRsp; }
namespace miHoYo::HYG { class SocialModule; }

#define BC44DDF50FB3B5FF_FCD9C4D164A22762_BD730352C667C7A2_OFFSET UNITYSDK_OFFSET(0xD405900)
#define BC44DDF50FB3B5FF_FCD9C4D164A22762__CTOR_OFFSET UNITYSDK_OFFSET(0xD403AF0)

inline static constexpr unsigned int BC44DDF50FB3B5FF_FCD9C4D164A22762_TypeDefinitionIndex = 18426;

class BC44DDF50FB3B5FF_FCD9C4D164A22762 : public ::System::Object
{
public:
	::miHoYo::HYG::SocialModule* F91BFCB0121B146A; // 0x10
	::miHoYo::HYG::Entities::Entity E0D5863CE515B93D; // 0x18
	::System::UInt64 AFF9B9251FE12265; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_FCD9C4D164A22762__CTOR_OFFSET))(this);
	}

	::System::Void BD730352C667C7A2(::Proto::BestieRitualLeaveRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualLeaveRsp*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_FCD9C4D164A22762_BD730352C667C7A2_OFFSET))(this, B211F7802949BF11);
	}
};
