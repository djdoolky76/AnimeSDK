#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class EB90E1FA268EAA33;
namespace System { class Action; }

#define EB90E1FA268EAA33_E636ABDBB9D30620_E2A6395249E1CC81_OFFSET UNITYSDK_OFFSET(0xD154BE0)
#define EB90E1FA268EAA33_E636ABDBB9D30620_E6AE671758068317_OFFSET UNITYSDK_OFFSET(0xD154D70)
#define EB90E1FA268EAA33_E636ABDBB9D30620__CTOR_OFFSET UNITYSDK_OFFSET(0xD154110)

inline static constexpr unsigned int EB90E1FA268EAA33_E636ABDBB9D30620_TypeDefinitionIndex = 17429;

class EB90E1FA268EAA33_E636ABDBB9D30620 : public ::System::Object
{
public:
	::System::Action* FAFC3BDBE8F7FC79; // 0x10
	::EB90E1FA268EAA33* BC616BB28EA26010; // 0x18
	::miHoYo::HYG::Entities::Entity A729875DF9D84702; // 0x20
	::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_E636ABDBB9D30620__CTOR_OFFSET))(this);
	}

	::System::Void E2A6395249E1CC81(::System::Boolean A35E9CBF9482016D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_E636ABDBB9D30620_E2A6395249E1CC81_OFFSET))(this, A35E9CBF9482016D);
	}

	::System::Void E6AE671758068317()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_E636ABDBB9D30620_E6AE671758068317_OFFSET))(this);
	}
};
