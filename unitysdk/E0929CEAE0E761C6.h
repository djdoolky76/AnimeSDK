#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class ATLUpdateBlockRPC; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E0929CEAE0E761C6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9F5A200)
#define E0929CEAE0E761C6_E404DD945617CF22_OFFSET UNITYSDK_OFFSET(0x9F5A1F0)
#define E0929CEAE0E761C6_E71EA09653F7F86D_OFFSET UNITYSDK_OFFSET(0x9F5A370)
#define E0929CEAE0E761C6_EAD35B863732168C_OFFSET UNITYSDK_OFFSET(0x9F5A3B0)
#define E0929CEAE0E761C6_EF09661C6D20A85C_OFFSET UNITYSDK_OFFSET(0x9F5A1E0)
#define E0929CEAE0E761C6__CTOR_OFFSET UNITYSDK_OFFSET(0x9F5A380)

inline static constexpr unsigned int E0929CEAE0E761C6_TypeDefinitionIndex = 23500;

struct alignas(4) E0929CEAE0E761C6
{
	::System::UInt64 FDB325B8B0B818D3; // 0x10
	::System::Int32 BDCEE04CB83E4808; // 0x18

	::System::Void _ctor(::Proto::ATLUpdateBlockRPC* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ATLUpdateBlockRPC*))((::PBYTE)hIl2Cpp + E0929CEAE0E761C6__CTOR_OFFSET))(this, F07B6055D5A1CF3E);
	}

	::System::UInt64 EF09661C6D20A85C()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + E0929CEAE0E761C6_EF09661C6D20A85C_OFFSET))(this);
	}

	::System::Int32 E404DD945617CF22()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E0929CEAE0E761C6_E404DD945617CF22_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E0929CEAE0E761C6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E71EA09653F7F86D(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E0929CEAE0E761C6_E71EA09653F7F86D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EAD35B863732168C(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E0929CEAE0E761C6_EAD35B863732168C_OFFSET))(this, E195662459BB85EA);
	}
};
