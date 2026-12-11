#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F4DCFFCFC62E3E22_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC141110)
#define F4DCFFCFC62E3E22_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC141100)
#define F4DCFFCFC62E3E22_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC1412D0)
#define F4DCFFCFC62E3E22_E13316A14B4CC9ED_OFFSET UNITYSDK_OFFSET(0xC1412E0)
#define F4DCFFCFC62E3E22_E3687A082CDD38DD_OFFSET UNITYSDK_OFFSET(0xC1412C0)
#define F4DCFFCFC62E3E22_E39C1CBE7F77CFED_OFFSET UNITYSDK_OFFSET(0xC1412B0)
#define F4DCFFCFC62E3E22_E4CA988E92871694_OFFSET UNITYSDK_OFFSET(0xC1412F0)
#define F4DCFFCFC62E3E22__CTOR_OFFSET UNITYSDK_OFFSET(0xC1412A0)

inline static constexpr unsigned int F4DCFFCFC62E3E22_TypeDefinitionIndex = 11708;

struct alignas(8) F4DCFFCFC62E3E22
{
	::System::UInt32 BA6AF5E0FC2DF872; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* F55AD8E020768021; // 0x18
	::miHoYo::HYG::DataSharing::BlackboardVar* F3CF55BEF90CFF0E; // 0x20

	::System::Void _ctor(::System::UInt32 A3A7DFC7114C507E, ::System::String* BB18DB7FF6E50C5C)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + F4DCFFCFC62E3E22__CTOR_OFFSET))(this, A3A7DFC7114C507E, BB18DB7FF6E50C5C);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::DataSharing::BlackboardVar* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::BlackboardVar*))((::PBYTE)hIl2Cpp + F4DCFFCFC62E3E22_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F4DCFFCFC62E3E22_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E39C1CBE7F77CFED(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F4DCFFCFC62E3E22_E39C1CBE7F77CFED_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E3687A082CDD38DD(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F4DCFFCFC62E3E22_E3687A082CDD38DD_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::DataSharing::BlackboardVar* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::DataSharing::BlackboardVar*(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DCFFCFC62E3E22_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::String* E13316A14B4CC9ED()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DCFFCFC62E3E22_E13316A14B4CC9ED_OFFSET))(this);
	}

	::System::UInt32 E4CA988E92871694()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + F4DCFFCFC62E3E22_E4CA988E92871694_OFFSET))(this);
	}
};
