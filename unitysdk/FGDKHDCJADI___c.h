#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNIMJBJMJID;
namespace System { template <typename T> class Action_1; }

#define FGDKHDCJADI___C_BELIFNIIFHJ_OFFSET UNITYSDK_OFFSET(0x15CC8BF0)
#define FGDKHDCJADI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CC8BA0)
#define FGDKHDCJADI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15CC8BE0)

inline static constexpr unsigned int FGDKHDCJADI___c_TypeDefinitionIndex = 87951;

class FGDKHDCJADI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FGDKHDCJADI___c_TypeDefinitionIndex)->GetStaticField(0x40E00);
	}
	static ::System::Action_1<::KNIMJBJMJID*>** StaticGet___9__8_0()
	{
		return (::System::Action_1<::KNIMJBJMJID*>**)Il2CppClass::FromTypeDefinitionIndex(FGDKHDCJADI___c_TypeDefinitionIndex)->GetStaticField(0x40E08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FGDKHDCJADI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGDKHDCJADI___C__CTOR_OFFSET))(this);
	}

	::System::Void BELIFNIIFHJ(::KNIMJBJMJID* MDPLIKFLKLL)
	{
		return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + FGDKHDCJADI___C_BELIFNIIFHJ_OFFSET))(this, MDPLIKFLKLL);
	}
};
