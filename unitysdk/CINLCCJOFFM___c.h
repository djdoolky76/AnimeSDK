#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBFGKMFMBMG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define CINLCCJOFFM___C_OIGEACOFKCC_OFFSET UNITYSDK_OFFSET(0x180174D0)
#define CINLCCJOFFM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18017480)
#define CINLCCJOFFM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x180174C0)

inline static constexpr unsigned int CINLCCJOFFM___c_TypeDefinitionIndex = 64623;

class CINLCCJOFFM___c : public ::System::Object
{
public:
	static ::System::Func_2<::BBFGKMFMBMG*, ::System::Boolean>** StaticGet___9__5_0()
	{
		return (::System::Func_2<::BBFGKMFMBMG*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CINLCCJOFFM___c_TypeDefinitionIndex)->GetStaticField(0x39B20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CINLCCJOFFM___c_TypeDefinitionIndex)->GetStaticField(0x39B28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINLCCJOFFM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINLCCJOFFM___C__CTOR_OFFSET))(this);
	}

	::System::Boolean OIGEACOFKCC(::BBFGKMFMBMG* FFGJHCKLDFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BBFGKMFMBMG*))((::PBYTE)hIl2Cpp + CINLCCJOFFM___C_OIGEACOFKCC_OFFSET))(this, FFGJHCKLDFF);
	}
};
