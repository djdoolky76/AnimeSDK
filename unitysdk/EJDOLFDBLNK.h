#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEPNOAGJBGE;

#define EJDOLFDBLNK_HLCMIOKLENJ_OFFSET UNITYSDK_OFFSET(0x1AC835D0)
#define EJDOLFDBLNK_KCFLJCNHKOA_OFFSET UNITYSDK_OFFSET(0x1AC836F0)
#define EJDOLFDBLNK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AC836B0)
#define EJDOLFDBLNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC836A0)

inline static constexpr unsigned int EJDOLFDBLNK_TypeDefinitionIndex = 46922;

class EJDOLFDBLNK : public ::System::Object
{
public:
	static ::EJDOLFDBLNK** StaticGet_IPOGONNLEIC()
	{
		return (::EJDOLFDBLNK**)Il2CppClass::FromTypeDefinitionIndex(EJDOLFDBLNK_TypeDefinitionIndex)->GetStaticField(0x396F0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJDOLFDBLNK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJDOLFDBLNK__CCTOR_OFFSET))();
	}

	::GEPNOAGJBGE* HLCMIOKLENJ(::System::Int32 EDLHIBBHHIK)
	{
		return ((::GEPNOAGJBGE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EJDOLFDBLNK_HLCMIOKLENJ_OFFSET))(this, EDLHIBBHHIK);
	}

	static ::System::Boolean KCFLJCNHKOA(::System::Int32 JECHJIDHEIL)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + EJDOLFDBLNK_KCFLJCNHKOA_OFFSET))(JECHJIDHEIL);
	}
};
