#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define FBKNIOIIIBD___C_KAOBOMLFKBM_OFFSET UNITYSDK_OFFSET(0x1732BF80)
#define FBKNIOIIIBD___C_LJDGMMHHCOE_OFFSET UNITYSDK_OFFSET(0x1732BF70)
#define FBKNIOIIIBD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1732BF20)
#define FBKNIOIIIBD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1732BF60)

inline static constexpr unsigned int FBKNIOIIIBD___c_TypeDefinitionIndex = 88085;

class FBKNIOIIIBD___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__18_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FBKNIOIIIBD___c_TypeDefinitionIndex)->GetStaticField(0x4D920);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FBKNIOIIIBD___c_TypeDefinitionIndex)->GetStaticField(0x4D928);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__18_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FBKNIOIIIBD___c_TypeDefinitionIndex)->GetStaticField(0x4D930);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBKNIOIIIBD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKNIOIIIBD___C__CTOR_OFFSET))(this);
	}

	::System::Boolean LJDGMMHHCOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKNIOIIIBD___C_LJDGMMHHCOE_OFFSET))(this);
	}

	::System::Boolean KAOBOMLFKBM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKNIOIIIBD___C_KAOBOMLFKBM_OFFSET))(this);
	}
};
