#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define AIOMIHPILGO___C_FFENFMMHJML_OFFSET UNITYSDK_OFFSET(0x179B96A0)
#define AIOMIHPILGO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x179B9650)
#define AIOMIHPILGO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x179B9690)

inline static constexpr unsigned int AIOMIHPILGO___c_TypeDefinitionIndex = 69142;

class AIOMIHPILGO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AIOMIHPILGO___c_TypeDefinitionIndex)->GetStaticField(0x3D3A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AIOMIHPILGO___c_TypeDefinitionIndex)->GetStaticField(0x3D3A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIOMIHPILGO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOMIHPILGO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean FFENFMMHJML()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOMIHPILGO___C_FFENFMMHJML_OFFSET))(this);
	}
};
