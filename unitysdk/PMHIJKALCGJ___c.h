#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FBHGBBPGIDE;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }

#define PMHIJKALCGJ___C_JLLDPILHBMG_OFFSET UNITYSDK_OFFSET(0x1CAE71F0)
#define PMHIJKALCGJ___C_NBLDABPGNPL_OFFSET UNITYSDK_OFFSET(0x1CAE72C0)
#define PMHIJKALCGJ___C_OOIGJKFBNHH_OFFSET UNITYSDK_OFFSET(0x1CAE71E0)
#define PMHIJKALCGJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CAE7190)
#define PMHIJKALCGJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE71D0)

inline static constexpr unsigned int PMHIJKALCGJ___c_TypeDefinitionIndex = 93749;

class PMHIJKALCGJ___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PMHIJKALCGJ___c_TypeDefinitionIndex)->GetStaticField(0x42E70);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PMHIJKALCGJ___c_TypeDefinitionIndex)->GetStaticField(0x42E78);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PMHIJKALCGJ___c_TypeDefinitionIndex)->GetStaticField(0x42E80);
	}
	static ::System::Action_2<::FBHGBBPGIDE*, ::Foundation::AssetPath>** StaticGet___9__7_6()
	{
		return (::System::Action_2<::FBHGBBPGIDE*, ::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(PMHIJKALCGJ___c_TypeDefinitionIndex)->GetStaticField(0x42E88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMHIJKALCGJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHIJKALCGJ___C__CTOR_OFFSET))(this);
	}

	::System::Boolean OOIGJKFBNHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHIJKALCGJ___C_OOIGJKFBNHH_OFFSET))(this);
	}

	::System::Void JLLDPILHBMG(::FBHGBBPGIDE* BJHEMCAHKIE, ::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + PMHIJKALCGJ___C_JLLDPILHBMG_OFFSET))(this, BJHEMCAHKIE, PNMFOKAHPHG);
	}

	::System::Boolean NBLDABPGNPL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMHIJKALCGJ___C_NBLDABPGNPL_OFFSET))(this);
	}
};
