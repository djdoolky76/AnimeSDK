#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define GNCPFNONJOH___C_EFMLABBPMPK_OFFSET UNITYSDK_OFFSET(0x1301B1D0)
#define GNCPFNONJOH___C_FKBCOFPOGBF_OFFSET UNITYSDK_OFFSET(0x1301B1F0)
#define GNCPFNONJOH___C_NFBOBLPKNAB_OFFSET UNITYSDK_OFFSET(0x1301B200)
#define GNCPFNONJOH___C_OAKICGDCADO_OFFSET UNITYSDK_OFFSET(0x1301B1E0)
#define GNCPFNONJOH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1301B180)
#define GNCPFNONJOH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1301B1C0)

inline static constexpr unsigned int GNCPFNONJOH___c_TypeDefinitionIndex = 78262;

class GNCPFNONJOH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GNCPFNONJOH___c_TypeDefinitionIndex)->GetStaticField(0x33A30);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GNCPFNONJOH___c_TypeDefinitionIndex)->GetStaticField(0x33A38);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GNCPFNONJOH___c_TypeDefinitionIndex)->GetStaticField(0x33A40);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GNCPFNONJOH___c_TypeDefinitionIndex)->GetStaticField(0x33A48);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__0_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GNCPFNONJOH___c_TypeDefinitionIndex)->GetStaticField(0x33A50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GNCPFNONJOH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCPFNONJOH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EFMLABBPMPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCPFNONJOH___C_EFMLABBPMPK_OFFSET))(this);
	}

	::System::Boolean OAKICGDCADO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCPFNONJOH___C_OAKICGDCADO_OFFSET))(this);
	}

	::System::Boolean FKBCOFPOGBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCPFNONJOH___C_FKBCOFPOGBF_OFFSET))(this);
	}

	::System::Boolean NFBOBLPKNAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCPFNONJOH___C_NFBOBLPKNAB_OFFSET))(this);
	}
};
