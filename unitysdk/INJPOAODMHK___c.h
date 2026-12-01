#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define INJPOAODMHK___C_BECOELLDCOF_OFFSET UNITYSDK_OFFSET(0x14BFC6F0)
#define INJPOAODMHK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14BFC6A0)
#define INJPOAODMHK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14BFC6E0)

inline static constexpr unsigned int INJPOAODMHK___c_TypeDefinitionIndex = 54456;

class INJPOAODMHK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(INJPOAODMHK___c_TypeDefinitionIndex)->GetStaticField(0x44050);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__8_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(INJPOAODMHK___c_TypeDefinitionIndex)->GetStaticField(0x44058);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INJPOAODMHK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJPOAODMHK___C__CTOR_OFFSET))(this);
	}

	::System::Boolean BECOELLDCOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + INJPOAODMHK___C_BECOELLDCOF_OFFSET))(this);
	}
};
