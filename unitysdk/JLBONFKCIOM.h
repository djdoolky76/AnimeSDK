#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEPNOAGJBGE;

#define JLBONFKCIOM_HLCMIOKLENJ_OFFSET UNITYSDK_OFFSET(0x1FCA3690)
#define JLBONFKCIOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FCA37D0)
#define JLBONFKCIOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA37C0)

inline static constexpr unsigned int JLBONFKCIOM_TypeDefinitionIndex = 97949;

class JLBONFKCIOM : public ::System::Object
{
public:
	static ::JLBONFKCIOM** StaticGet_IPOGONNLEIC()
	{
		return (::JLBONFKCIOM**)Il2CppClass::FromTypeDefinitionIndex(JLBONFKCIOM_TypeDefinitionIndex)->GetStaticField(0x55F90);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBONFKCIOM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JLBONFKCIOM__CCTOR_OFFSET))();
	}

	::GEPNOAGJBGE* HLCMIOKLENJ(::System::Int32 EDLHIBBHHIK)
	{
		return ((::GEPNOAGJBGE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLBONFKCIOM_HLCMIOKLENJ_OFFSET))(this, EDLHIBBHHIK);
	}
};
