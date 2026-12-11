#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class FireworkShowUnitData; }

#define FC31CD5F05807E5F_E43038C98949424A_B8FCAF49E715B993_OFFSET UNITYSDK_OFFSET(0xC115760)
#define FC31CD5F05807E5F_E43038C98949424A__CTOR_OFFSET UNITYSDK_OFFSET(0xC115620)

inline static constexpr unsigned int FC31CD5F05807E5F_E43038C98949424A_TypeDefinitionIndex = 11599;

class FC31CD5F05807E5F_E43038C98949424A : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::FireworkShowUnitData*>* A0321AAF7E4DE3D1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC31CD5F05807E5F_E43038C98949424A__CTOR_OFFSET))(this);
	}

	::System::Int32 B8FCAF49E715B993(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FC31CD5F05807E5F_E43038C98949424A_B8FCAF49E715B993_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}
};
