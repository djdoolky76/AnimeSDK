#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define E3310DD10E9A9A8B_A7B36919761383B6_OFFSET UNITYSDK_OFFSET(0x13D17410)
#define E3310DD10E9A9A8B_A955070B583B6567_OFFSET UNITYSDK_OFFSET(0x13D173E0)
#define E3310DD10E9A9A8B__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17400)
#define E3310DD10E9A9A8B__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17420)
#define E3310DD10E9A9A8B__CTOR_OFFSET UNITYSDK_OFFSET(0x13D173F0)

inline static constexpr unsigned int E3310DD10E9A9A8B_TypeDefinitionIndex = 59933;

class E3310DD10E9A9A8B : public ::System::Attribute
{
public:
	::System::String* BBBE28EDF8A645E2; // 0x10
	::System::Object* ED143F251E04CD10; // 0x18
	::System::String* B3E4C14D7558FFCC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3310DD10E9A9A8B__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* FB8DE5CB89BC8E69)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E3310DD10E9A9A8B__CTOR_1_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Void _ctor_2(::System::String* FB8DE5CB89BC8E69, ::System::Object* E766CA6E51B41952)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + E3310DD10E9A9A8B__CTOR_2_OFFSET))(this, FB8DE5CB89BC8E69, E766CA6E51B41952);
	}

	::System::String* A955070B583B6567()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E3310DD10E9A9A8B_A955070B583B6567_OFFSET))(this);
	}

	::System::Void A7B36919761383B6(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E3310DD10E9A9A8B_A7B36919761383B6_OFFSET))(this, E195662459BB85EA);
	}
};
