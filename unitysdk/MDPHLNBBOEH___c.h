#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MDPHLNBBOEH___C_CPLABEMAINA_OFFSET UNITYSDK_OFFSET(0x159A8960)
#define MDPHLNBBOEH___C_EOEABMFEHDG_OFFSET UNITYSDK_OFFSET(0x159A8970)
#define MDPHLNBBOEH___C_MKANBMCKHIO_OFFSET UNITYSDK_OFFSET(0x159A89B0)
#define MDPHLNBBOEH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x159A8910)
#define MDPHLNBBOEH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x159A8950)

inline static constexpr unsigned int MDPHLNBBOEH___c_TypeDefinitionIndex = 92341;

class MDPHLNBBOEH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_6()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MDPHLNBBOEH___c_TypeDefinitionIndex)->GetStaticField(0x418B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MDPHLNBBOEH___c_TypeDefinitionIndex)->GetStaticField(0x418B8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_30()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MDPHLNBBOEH___c_TypeDefinitionIndex)->GetStaticField(0x418C0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__6_27()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MDPHLNBBOEH___c_TypeDefinitionIndex)->GetStaticField(0x418C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDPHLNBBOEH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPHLNBBOEH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean CPLABEMAINA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPHLNBBOEH___C_CPLABEMAINA_OFFSET))(this);
	}

	::System::String* EOEABMFEHDG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPHLNBBOEH___C_EOEABMFEHDG_OFFSET))(this);
	}

	::System::Boolean MKANBMCKHIO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPHLNBBOEH___C_MKANBMCKHIO_OFFSET))(this);
	}
};
