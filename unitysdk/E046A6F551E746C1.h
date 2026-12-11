#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Object; }
namespace System { class String; }

#define E046A6F551E746C1_A7B36919761383B6_OFFSET UNITYSDK_OFFSET(0x13D17460)
#define E046A6F551E746C1_A955070B583B6567_OFFSET UNITYSDK_OFFSET(0x13D17450)
#define E046A6F551E746C1__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17440)
#define E046A6F551E746C1__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17470)
#define E046A6F551E746C1__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17430)

inline static constexpr unsigned int E046A6F551E746C1_TypeDefinitionIndex = 59934;

class E046A6F551E746C1 : public ::System::Attribute
{
public:
	::System::Object* ED143F251E04CD10; // 0x10
	::System::String* BBBE28EDF8A645E2; // 0x18
	::System::String* B3E4C14D7558FFCC; // 0x20
	::System::Boolean FB5AE140C1D378A6; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E046A6F551E746C1__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* FB8DE5CB89BC8E69, ::System::Boolean BDFAF8B09495B82A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + E046A6F551E746C1__CTOR_1_OFFSET))(this, FB8DE5CB89BC8E69, BDFAF8B09495B82A);
	}

	::System::Void _ctor_2(::System::String* FB8DE5CB89BC8E69, ::System::Object* E766CA6E51B41952, ::System::Boolean BDFAF8B09495B82A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + E046A6F551E746C1__CTOR_2_OFFSET))(this, FB8DE5CB89BC8E69, E766CA6E51B41952, BDFAF8B09495B82A);
	}

	::System::String* A955070B583B6567()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E046A6F551E746C1_A955070B583B6567_OFFSET))(this);
	}

	::System::Void A7B36919761383B6(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E046A6F551E746C1_A7B36919761383B6_OFFSET))(this, E195662459BB85EA);
	}
};
