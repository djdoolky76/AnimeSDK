#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MNJHEDFEEDH___C_CAMJCPFGLIP_OFFSET UNITYSDK_OFFSET(0x13DF0660)
#define MNJHEDFEEDH___C_MIGABOINGML_OFFSET UNITYSDK_OFFSET(0x13DF06A0)
#define MNJHEDFEEDH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DF0610)
#define MNJHEDFEEDH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF0650)

inline static constexpr unsigned int MNJHEDFEEDH___c_TypeDefinitionIndex = 55626;

class MNJHEDFEEDH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__3_8()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MNJHEDFEEDH___c_TypeDefinitionIndex)->GetStaticField(0x3EE10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MNJHEDFEEDH___c_TypeDefinitionIndex)->GetStaticField(0x3EE18);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__3_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MNJHEDFEEDH___c_TypeDefinitionIndex)->GetStaticField(0x3EE20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNJHEDFEEDH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJHEDFEEDH___C__CTOR_OFFSET))(this);
	}

	::System::String* CAMJCPFGLIP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJHEDFEEDH___C_CAMJCPFGLIP_OFFSET))(this);
	}

	::System::Boolean MIGABOINGML()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJHEDFEEDH___C_MIGABOINGML_OFFSET))(this);
	}
};
