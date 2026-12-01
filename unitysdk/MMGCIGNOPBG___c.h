#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define MMGCIGNOPBG___C_FKBCOFPOGBF_OFFSET UNITYSDK_OFFSET(0x13DEB7A0)
#define MMGCIGNOPBG___C_KMKDEINFFNJ_OFFSET UNITYSDK_OFFSET(0x13DEB740)
#define MMGCIGNOPBG___C_MMANJBAEMBO_OFFSET UNITYSDK_OFFSET(0x13DEB750)
#define MMGCIGNOPBG___C_NFBOBLPKNAB_OFFSET UNITYSDK_OFFSET(0x13DEB790)
#define MMGCIGNOPBG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DEB6F0)
#define MMGCIGNOPBG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13DEB730)

inline static constexpr unsigned int MMGCIGNOPBG___c_TypeDefinitionIndex = 42220;

class MMGCIGNOPBG___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MMGCIGNOPBG___c_TypeDefinitionIndex)->GetStaticField(0x492C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MMGCIGNOPBG___c_TypeDefinitionIndex)->GetStaticField(0x492C8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MMGCIGNOPBG___c_TypeDefinitionIndex)->GetStaticField(0x492D0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__0_11()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MMGCIGNOPBG___c_TypeDefinitionIndex)->GetStaticField(0x492D8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MMGCIGNOPBG___c_TypeDefinitionIndex)->GetStaticField(0x492E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMGCIGNOPBG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGCIGNOPBG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean KMKDEINFFNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGCIGNOPBG___C_KMKDEINFFNJ_OFFSET))(this);
	}

	::System::String* MMANJBAEMBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGCIGNOPBG___C_MMANJBAEMBO_OFFSET))(this);
	}

	::System::Boolean NFBOBLPKNAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGCIGNOPBG___C_NFBOBLPKNAB_OFFSET))(this);
	}

	::System::Boolean FKBCOFPOGBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMGCIGNOPBG___C_FKBCOFPOGBF_OFFSET))(this);
	}
};
