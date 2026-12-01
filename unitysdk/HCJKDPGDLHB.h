#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEPNOAGJBGE;

#define HCJKDPGDLHB_HLCMIOKLENJ_OFFSET UNITYSDK_OFFSET(0x15C662F0)
#define HCJKDPGDLHB__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C66430)
#define HCJKDPGDLHB__CTOR_OFFSET UNITYSDK_OFFSET(0x15C66420)

inline static constexpr unsigned int HCJKDPGDLHB_TypeDefinitionIndex = 89808;

class HCJKDPGDLHB : public ::System::Object
{
public:
	static ::HCJKDPGDLHB** StaticGet_IPOGONNLEIC()
	{
		return (::HCJKDPGDLHB**)Il2CppClass::FromTypeDefinitionIndex(HCJKDPGDLHB_TypeDefinitionIndex)->GetStaticField(0x43DD0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCJKDPGDLHB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCJKDPGDLHB__CCTOR_OFFSET))();
	}

	::GEPNOAGJBGE* HLCMIOKLENJ(::System::Int32 EDLHIBBHHIK)
	{
		return ((::GEPNOAGJBGE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCJKDPGDLHB_HLCMIOKLENJ_OFFSET))(this, EDLHIBBHHIK);
	}
};
