#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LGDEPNDMKJJ_OHEKCNGHBHD___C_AGLCFPEHNCD_OFFSET UNITYSDK_OFFSET(0x12E3E940)
#define LGDEPNDMKJJ_OHEKCNGHBHD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E3E8F0)
#define LGDEPNDMKJJ_OHEKCNGHBHD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12E3E930)

inline static constexpr unsigned int LGDEPNDMKJJ_OHEKCNGHBHD___c_TypeDefinitionIndex = 46909;

class LGDEPNDMKJJ_OHEKCNGHBHD___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__9_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LGDEPNDMKJJ_OHEKCNGHBHD___c_TypeDefinitionIndex)->GetStaticField(0x490F0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LGDEPNDMKJJ_OHEKCNGHBHD___c_TypeDefinitionIndex)->GetStaticField(0x490F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_OHEKCNGHBHD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_OHEKCNGHBHD___C__CTOR_OFFSET))(this);
	}

	::System::Boolean AGLCFPEHNCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDEPNDMKJJ_OHEKCNGHBHD___C_AGLCFPEHNCD_OFFSET))(this);
	}
};
