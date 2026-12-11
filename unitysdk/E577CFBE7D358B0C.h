#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define E577CFBE7D358B0C_A7B36919761383B6_OFFSET UNITYSDK_OFFSET(0x13D18B70)
#define E577CFBE7D358B0C_A955070B583B6567_OFFSET UNITYSDK_OFFSET(0x13D18B80)
#define E577CFBE7D358B0C__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18B90)
#define E577CFBE7D358B0C__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18B60)

inline static constexpr unsigned int E577CFBE7D358B0C_TypeDefinitionIndex = 60069;

class E577CFBE7D358B0C : public ::System::Attribute
{
public:
	::System::String* B8EA4FB85666B8F3; // 0x10
	::System::String* B7234F51A3A987D7; // 0x18
	::System::String* B3E4C14D7558FFCC; // 0x20
	::System::Boolean FA918C9765566E36; // 0x28

	::System::Void _ctor(::System::String* FDCBB43410A63039)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E577CFBE7D358B0C__CTOR_OFFSET))(this, FDCBB43410A63039);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E577CFBE7D358B0C__CTOR_1_OFFSET))(this);
	}

	::System::Void A7B36919761383B6(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E577CFBE7D358B0C_A7B36919761383B6_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* A955070B583B6567()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E577CFBE7D358B0C_A955070B583B6567_OFFSET))(this);
	}
};
