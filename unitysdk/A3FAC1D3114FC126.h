#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/SetConfigVarToBlackboardResult.h"

namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A3FAC1D3114FC126_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA356420)
#define A3FAC1D3114FC126_A76D96E06BA56FE6_OFFSET UNITYSDK_OFFSET(0xA356C10)
#define A3FAC1D3114FC126_B2E44FCE89FD3A42_OFFSET UNITYSDK_OFFSET(0xA356C20)
#define A3FAC1D3114FC126_B5766447D81E70E4_OFFSET UNITYSDK_OFFSET(0xA356C70)
#define A3FAC1D3114FC126_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA356C50)
#define A3FAC1D3114FC126_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA356C00)
#define A3FAC1D3114FC126_E39C1CBE7F77CFED_OFFSET UNITYSDK_OFFSET(0xA356BF0)
#define A3FAC1D3114FC126_E4CA988E92871694_OFFSET UNITYSDK_OFFSET(0xA356C80)
#define A3FAC1D3114FC126_E809407FB56A9015_OFFSET UNITYSDK_OFFSET(0xA356C60)
#define A3FAC1D3114FC126__CTOR_OFFSET UNITYSDK_OFFSET(0xA356C30)

inline static constexpr unsigned int A3FAC1D3114FC126_TypeDefinitionIndex = 24608;

struct alignas(8) A3FAC1D3114FC126
{
	::System::UInt32 BA6AF5E0FC2DF872; // 0x10
	::System::UInt32 EEC8BF5C4FE3CFFA; // 0x14
	::miHoYo::HYG::DataSharing::BlackboardVar* F3CF55BEF90CFF0E; // 0x18
	::miHoYo::HYG::DataSharing::SetConfigVarToBlackboardResult E52B87694C417E4F; // 0x20

	::System::Void _ctor(::System::UInt32 A3A7DFC7114C507E, ::System::UInt32 A57FE0E105480D4B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + A3FAC1D3114FC126__CTOR_OFFSET))(this, A3A7DFC7114C507E, A57FE0E105480D4B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A3FAC1D3114FC126_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E39C1CBE7F77CFED(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A3FAC1D3114FC126_E39C1CBE7F77CFED_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::DataSharing::BlackboardVar* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::DataSharing::BlackboardVar*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3FAC1D3114FC126_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::miHoYo::HYG::DataSharing::SetConfigVarToBlackboardResult A76D96E06BA56FE6()
	{
		return ((::miHoYo::HYG::DataSharing::SetConfigVarToBlackboardResult(*)(::PVOID))((::PBYTE)hIl2Cpp + A3FAC1D3114FC126_A76D96E06BA56FE6_OFFSET))(this);
	}

	::System::UInt32 B2E44FCE89FD3A42()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A3FAC1D3114FC126_B2E44FCE89FD3A42_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::DataSharing::BlackboardVar* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + A3FAC1D3114FC126_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E809407FB56A9015(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + A3FAC1D3114FC126_E809407FB56A9015_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B5766447D81E70E4(::miHoYo::HYG::DataSharing::SetConfigVarToBlackboardResult E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::SetConfigVarToBlackboardResult))((::PBYTE)hIl2Cpp + A3FAC1D3114FC126_B5766447D81E70E4_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 E4CA988E92871694()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A3FAC1D3114FC126_E4CA988E92871694_OFFSET))(this);
	}
};
