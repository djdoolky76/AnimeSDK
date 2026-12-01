#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHKIOGJMPHO;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define FMCBBGJJCIF___C_CPJIGMHPBBP_OFFSET UNITYSDK_OFFSET(0x17EDD200)
#define FMCBBGJJCIF___C_EFMLABBPMPK_OFFSET UNITYSDK_OFFSET(0x17EDD1B0)
#define FMCBBGJJCIF___C_FKBCOFPOGBF_OFFSET UNITYSDK_OFFSET(0x17EDD210)
#define FMCBBGJJCIF___C_PADCKBJBIAE_OFFSET UNITYSDK_OFFSET(0x17EDD1C0)
#define FMCBBGJJCIF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EDD160)
#define FMCBBGJJCIF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDD1A0)

inline static constexpr unsigned int FMCBBGJJCIF___c_TypeDefinitionIndex = 90581;

class FMCBBGJJCIF___c : public ::System::Object
{
public:
	static ::System::Action_1<::IHKIOGJMPHO*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::IHKIOGJMPHO*>**)Il2CppClass::FromTypeDefinitionIndex(FMCBBGJJCIF___c_TypeDefinitionIndex)->GetStaticField(0x4F250);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FMCBBGJJCIF___c_TypeDefinitionIndex)->GetStaticField(0x4F258);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FMCBBGJJCIF___c_TypeDefinitionIndex)->GetStaticField(0x4F260);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FMCBBGJJCIF___c_TypeDefinitionIndex)->GetStaticField(0x4F268);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_16()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FMCBBGJJCIF___c_TypeDefinitionIndex)->GetStaticField(0x4F270);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMCBBGJJCIF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCBBGJJCIF___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EFMLABBPMPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCBBGJJCIF___C_EFMLABBPMPK_OFFSET))(this);
	}

	::System::String* PADCKBJBIAE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCBBGJJCIF___C_PADCKBJBIAE_OFFSET))(this);
	}

	::System::Void CPJIGMHPBBP(::IHKIOGJMPHO* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::IHKIOGJMPHO*))((::PBYTE)hIl2Cpp + FMCBBGJJCIF___C_CPJIGMHPBBP_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Boolean FKBCOFPOGBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCBBGJJCIF___C_FKBCOFPOGBF_OFFSET))(this);
	}
};
