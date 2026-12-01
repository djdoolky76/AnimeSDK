#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define IOJGEMLIJFL___C_JBFHAALIMOB_OFFSET UNITYSDK_OFFSET(0x14D7D540)
#define IOJGEMLIJFL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D7D4F0)
#define IOJGEMLIJFL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7D530)

inline static constexpr unsigned int IOJGEMLIJFL___c_TypeDefinitionIndex = 58467;

class IOJGEMLIJFL___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__1_9()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(IOJGEMLIJFL___c_TypeDefinitionIndex)->GetStaticField(0x34370);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IOJGEMLIJFL___c_TypeDefinitionIndex)->GetStaticField(0x34378);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOJGEMLIJFL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJGEMLIJFL___C__CTOR_OFFSET))(this);
	}

	::System::String* JBFHAALIMOB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOJGEMLIJFL___C_JBFHAALIMOB_OFFSET))(this);
	}
};
