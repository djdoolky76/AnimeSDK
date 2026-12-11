#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define BD4DA72505AD47C2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D176A0)
#define BD4DA72505AD47C2__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D176B0)
#define BD4DA72505AD47C2__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17690)

inline static constexpr unsigned int BD4DA72505AD47C2_TypeDefinitionIndex = 59944;

class BD4DA72505AD47C2 : public ::System::Attribute
{
public:
	::System::String* E631E2DC5F236498; // 0x10
	::System::String* A5B4F3D6E7CF1ADA; // 0x18

	::System::Void _ctor(::System::String* F17C8F91287D28BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BD4DA72505AD47C2__CTOR_OFFSET))(this, F17C8F91287D28BA);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD4DA72505AD47C2__CTOR_1_OFFSET))(this);
	}

	::System::Void _ctor_2(::System::String* BC9CB38B34A99E2F, ::System::String* F17C8F91287D28BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + BD4DA72505AD47C2__CTOR_2_OFFSET))(this, BC9CB38B34A99E2F, F17C8F91287D28BA);
	}
};
