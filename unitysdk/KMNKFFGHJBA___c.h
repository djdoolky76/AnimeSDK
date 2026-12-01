#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define KMNKFFGHJBA___C_AOLLMKCANKA_OFFSET UNITYSDK_OFFSET(0x1A6EF460)
#define KMNKFFGHJBA___C_MDDCEPFLMIF_OFFSET UNITYSDK_OFFSET(0x1A6EF270)
#define KMNKFFGHJBA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A6EF220)
#define KMNKFFGHJBA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6EF260)

inline static constexpr unsigned int KMNKFFGHJBA___c_TypeDefinitionIndex = 76958;

class KMNKFFGHJBA___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__67_7()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KMNKFFGHJBA___c_TypeDefinitionIndex)->GetStaticField(0x34C10);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__67_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KMNKFFGHJBA___c_TypeDefinitionIndex)->GetStaticField(0x34C18);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KMNKFFGHJBA___c_TypeDefinitionIndex)->GetStaticField(0x34C20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMNKFFGHJBA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNKFFGHJBA___C__CTOR_OFFSET))(this);
	}

	::System::String* MDDCEPFLMIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNKFFGHJBA___C_MDDCEPFLMIF_OFFSET))(this);
	}

	::System::Boolean AOLLMKCANKA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMNKFFGHJBA___C_AOLLMKCANKA_OFFSET))(this);
	}
};
