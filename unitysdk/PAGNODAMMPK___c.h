#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PAGNODAMMPK___C_LNOIEPACKCL_OFFSET UNITYSDK_OFFSET(0x1958D220)
#define PAGNODAMMPK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1958D1D0)
#define PAGNODAMMPK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1958D210)

inline static constexpr unsigned int PAGNODAMMPK___c_TypeDefinitionIndex = 84066;

class PAGNODAMMPK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PAGNODAMMPK___c_TypeDefinitionIndex)->GetStaticField(0x3CD10);
	}
	static ::System::Action** StaticGet___9__20_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PAGNODAMMPK___c_TypeDefinitionIndex)->GetStaticField(0x3CD18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAGNODAMMPK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGNODAMMPK___C__CTOR_OFFSET))(this);
	}

	::System::Void LNOIEPACKCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGNODAMMPK___C_LNOIEPACKCL_OFFSET))(this);
	}
};
