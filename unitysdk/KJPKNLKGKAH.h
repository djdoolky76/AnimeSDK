#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define KJPKNLKGKAH_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x17F3E0F0)
#define KJPKNLKGKAH__CTOR_OFFSET UNITYSDK_OFFSET(0x17F3E0E0)

inline static constexpr unsigned int KJPKNLKGKAH_TypeDefinitionIndex = 70824;

class KJPKNLKGKAH : public ::System::Attribute
{
public:
	::System::Int32 _OEMOFINNJDL_k__BackingField; // 0x10

	::System::Void _ctor(::System::Int32 CAMPKMNJCHI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KJPKNLKGKAH__CTOR_OFFSET))(this, CAMPKMNJCHI);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJPKNLKGKAH_NENCLCNECHM_OFFSET))(this);
	}
};
