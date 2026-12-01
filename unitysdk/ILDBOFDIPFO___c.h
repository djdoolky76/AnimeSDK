#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define ILDBOFDIPFO___C_FFHEEIMMMPD_OFFSET UNITYSDK_OFFSET(0x1CB40230)
#define ILDBOFDIPFO___C_FIJOCLBJKFN_OFFSET UNITYSDK_OFFSET(0x1CB40410)
#define ILDBOFDIPFO___C_LPNMPFIDABI_OFFSET UNITYSDK_OFFSET(0x1CB40320)
#define ILDBOFDIPFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB401E0)
#define ILDBOFDIPFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB40220)

inline static constexpr unsigned int ILDBOFDIPFO___c_TypeDefinitionIndex = 92366;

class ILDBOFDIPFO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ILDBOFDIPFO___c_TypeDefinitionIndex)->GetStaticField(0x3E190);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ILDBOFDIPFO___c_TypeDefinitionIndex)->GetStaticField(0x3E198);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ILDBOFDIPFO___c_TypeDefinitionIndex)->GetStaticField(0x3E1A0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__6_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ILDBOFDIPFO___c_TypeDefinitionIndex)->GetStaticField(0x3E1A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ILDBOFDIPFO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDBOFDIPFO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FFHEEIMMMPD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDBOFDIPFO___C_FFHEEIMMMPD_OFFSET))(this);
	}

	::System::Boolean LPNMPFIDABI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDBOFDIPFO___C_LPNMPFIDABI_OFFSET))(this);
	}

	::System::Boolean FIJOCLBJKFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDBOFDIPFO___C_FIJOCLBJKFN_OFFSET))(this);
	}
};
