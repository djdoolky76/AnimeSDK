#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED2E776F00F33237_A4CDB801163726C5_OFFSET UNITYSDK_OFFSET(0x8E4A6C0)
#define ED2E776F00F33237_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8E4A6E0)
#define ED2E776F00F33237_A884C13B2E135D75_OFFSET UNITYSDK_OFFSET(0x8E4A6A0)
#define ED2E776F00F33237_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8E4A6B0)
#define ED2E776F00F33237_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8E4A690)
#define ED2E776F00F33237__CTOR_OFFSET UNITYSDK_OFFSET(0x8E4A6D0)

inline static constexpr unsigned int ED2E776F00F33237_TypeDefinitionIndex = 21507;

struct alignas(8) ED2E776F00F33237
{
	::System::String* E5EC91D720B67E3D; // 0x10
	::System::Single F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ED2E776F00F33237__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Single BAEA7504BA9E4F9B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2E776F00F33237_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void A884C13B2E135D75(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ED2E776F00F33237_A884C13B2E135D75_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ED2E776F00F33237_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* A4CDB801163726C5()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2E776F00F33237_A4CDB801163726C5_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED2E776F00F33237_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
