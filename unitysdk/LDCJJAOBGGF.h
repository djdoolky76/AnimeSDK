#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEPNOAGJBGE;

#define LDCJJAOBGGF_HLCMIOKLENJ_OFFSET UNITYSDK_OFFSET(0x1975EAD0)
#define LDCJJAOBGGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1975EDE0)
#define LDCJJAOBGGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1975EDD0)

inline static constexpr unsigned int LDCJJAOBGGF_TypeDefinitionIndex = 46992;

class LDCJJAOBGGF : public ::System::Object
{
public:
	static ::LDCJJAOBGGF** StaticGet_IPOGONNLEIC()
	{
		return (::LDCJJAOBGGF**)Il2CppClass::FromTypeDefinitionIndex(LDCJJAOBGGF_TypeDefinitionIndex)->GetStaticField(0x3B270);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCJJAOBGGF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDCJJAOBGGF__CCTOR_OFFSET))();
	}

	::GEPNOAGJBGE* HLCMIOKLENJ(::System::Int32 EDLHIBBHHIK)
	{
		return ((::GEPNOAGJBGE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LDCJJAOBGGF_HLCMIOKLENJ_OFFSET))(this, EDLHIBBHHIK);
	}
};
