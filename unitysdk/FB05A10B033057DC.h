#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB05A10B033057DC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8857620)
#define FB05A10B033057DC__CTOR_OFFSET UNITYSDK_OFFSET(0x8857610)

inline static constexpr unsigned int FB05A10B033057DC_TypeDefinitionIndex = 19410;

struct alignas(8) FB05A10B033057DC
{
	::System::UInt64 F43678A5AD7B616C; // 0x10
	::System::Boolean FDACC0109E60A5E9; // 0x18
	::System::Byte _padding0[0x7];
	::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E72EDA4EF58A5DCB; // 0x20

	::System::Void _ctor(::System::UInt64 F43678A5AD7B616C, ::System::Boolean FDACC0109E60A5E9, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>*))((::PBYTE)hIl2Cpp + FB05A10B033057DC__CTOR_OFFSET))(this, F43678A5AD7B616C, FDACC0109E60A5E9, B3D271288425E9AB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB05A10B033057DC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
