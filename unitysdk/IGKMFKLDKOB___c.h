#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEFCADIDHBP;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define IGKMFKLDKOB___C_JNDNFENIHBD_OFFSET UNITYSDK_OFFSET(0x13C6AC00)
#define IGKMFKLDKOB___C_PLEPIPFOAEL_OFFSET UNITYSDK_OFFSET(0x13C6AC20)
#define IGKMFKLDKOB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C6ABB0)
#define IGKMFKLDKOB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6ABF0)

inline static constexpr unsigned int IGKMFKLDKOB___c_TypeDefinitionIndex = 94243;

class IGKMFKLDKOB___c : public ::System::Object
{
public:
	static ::System::Func_2<::IEFCADIDHBP*, ::System::Boolean>** StaticGet___9__12_0()
	{
		return (::System::Func_2<::IEFCADIDHBP*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IGKMFKLDKOB___c_TypeDefinitionIndex)->GetStaticField(0x43F30);
	}
	static ::System::Comparison_1<::IEFCADIDHBP*>** StaticGet___9__8_0()
	{
		return (::System::Comparison_1<::IEFCADIDHBP*>**)Il2CppClass::FromTypeDefinitionIndex(IGKMFKLDKOB___c_TypeDefinitionIndex)->GetStaticField(0x43F38);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IGKMFKLDKOB___c_TypeDefinitionIndex)->GetStaticField(0x43F40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGKMFKLDKOB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMFKLDKOB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JNDNFENIHBD(::IEFCADIDHBP* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IEFCADIDHBP*))((::PBYTE)hIl2Cpp + IGKMFKLDKOB___C_JNDNFENIHBD_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Int32 PLEPIPFOAEL(::IEFCADIDHBP* PCFDCCAFEGO, ::IEFCADIDHBP* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::IEFCADIDHBP*, ::IEFCADIDHBP*))((::PBYTE)hIl2Cpp + IGKMFKLDKOB___C_PLEPIPFOAEL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
