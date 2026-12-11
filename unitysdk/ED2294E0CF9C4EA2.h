#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define ED2294E0CF9C4EA2_A7B36919761383B6_OFFSET UNITYSDK_OFFSET(0x13D18A90)
#define ED2294E0CF9C4EA2_A955070B583B6567_OFFSET UNITYSDK_OFFSET(0x13D18A60)
#define ED2294E0CF9C4EA2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D18A80)
#define ED2294E0CF9C4EA2__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D18AA0)
#define ED2294E0CF9C4EA2__CTOR_OFFSET UNITYSDK_OFFSET(0x13D18A70)

inline static constexpr unsigned int ED2294E0CF9C4EA2_TypeDefinitionIndex = 60059;

class ED2294E0CF9C4EA2 : public ::System::Attribute
{
public:
	::System::String* BBBE28EDF8A645E2; // 0x10
	::System::String* B3E4C14D7558FFCC; // 0x18
	::System::Object* ED143F251E04CD10; // 0x20

	::System::Void _ctor(::System::String* FB8DE5CB89BC8E69, ::System::Object* E766CA6E51B41952)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + ED2294E0CF9C4EA2__CTOR_OFFSET))(this, FB8DE5CB89BC8E69, E766CA6E51B41952);
	}

	::System::Void _ctor_1(::System::String* FB8DE5CB89BC8E69)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ED2294E0CF9C4EA2__CTOR_1_OFFSET))(this, FB8DE5CB89BC8E69);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2294E0CF9C4EA2__CTOR_2_OFFSET))(this);
	}

	::System::String* A955070B583B6567()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED2294E0CF9C4EA2_A955070B583B6567_OFFSET))(this);
	}

	::System::Void A7B36919761383B6(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ED2294E0CF9C4EA2_A7B36919761383B6_OFFSET))(this, E195662459BB85EA);
	}
};
