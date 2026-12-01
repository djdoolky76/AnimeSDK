#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEPNOAGJBGE;

#define BBIHBIFELGB_HLCMIOKLENJ_OFFSET UNITYSDK_OFFSET(0x1CEA4F50)
#define BBIHBIFELGB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CEA5140)
#define BBIHBIFELGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA5130)

inline static constexpr unsigned int BBIHBIFELGB_TypeDefinitionIndex = 71061;

class BBIHBIFELGB : public ::System::Object
{
public:
	static ::BBIHBIFELGB** StaticGet_IPOGONNLEIC()
	{
		return (::BBIHBIFELGB**)Il2CppClass::FromTypeDefinitionIndex(BBIHBIFELGB_TypeDefinitionIndex)->GetStaticField(0x41B50);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBIHBIFELGB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBIHBIFELGB__CCTOR_OFFSET))();
	}

	::GEPNOAGJBGE* HLCMIOKLENJ(::System::Int32 EDLHIBBHHIK)
	{
		return ((::GEPNOAGJBGE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BBIHBIFELGB_HLCMIOKLENJ_OFFSET))(this, EDLHIBBHHIK);
	}
};
