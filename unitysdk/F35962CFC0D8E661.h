#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG { class Blackboard; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F35962CFC0D8E661_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E2F590)
#define F35962CFC0D8E661_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9E2F550)
#define F35962CFC0D8E661_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9E2F560)
#define F35962CFC0D8E661_E39C1CBE7F77CFED_OFFSET UNITYSDK_OFFSET(0x9E2F580)
#define F35962CFC0D8E661_E4CA988E92871694_OFFSET UNITYSDK_OFFSET(0x9E2F570)
#define F35962CFC0D8E661__CTOR_OFFSET UNITYSDK_OFFSET(0x9E2F740)

inline static constexpr unsigned int F35962CFC0D8E661_TypeDefinitionIndex = 23110;

struct alignas(8) F35962CFC0D8E661
{
	::System::UInt32 BA6AF5E0FC2DF872; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Blackboard* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::UInt32 A3A7DFC7114C507E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F35962CFC0D8E661__CTOR_OFFSET))(this, A3A7DFC7114C507E);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Blackboard* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Blackboard*))((::PBYTE)hIl2Cpp + F35962CFC0D8E661_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Blackboard* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Blackboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + F35962CFC0D8E661_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::UInt32 E4CA988E92871694()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + F35962CFC0D8E661_E4CA988E92871694_OFFSET))(this);
	}

	::System::Void E39C1CBE7F77CFED(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F35962CFC0D8E661_E39C1CBE7F77CFED_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F35962CFC0D8E661_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
