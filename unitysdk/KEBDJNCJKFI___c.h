#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KEBDJNCJKFI___C_PHINKNLALNH_OFFSET UNITYSDK_OFFSET(0x182B8440)
#define KEBDJNCJKFI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x182B83F0)
#define KEBDJNCJKFI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x182B8430)

inline static constexpr unsigned int KEBDJNCJKFI___c_TypeDefinitionIndex = 93837;

class KEBDJNCJKFI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KEBDJNCJKFI___c_TypeDefinitionIndex)->GetStaticField(0x3B080);
	}
	static ::System::Action** StaticGet___9__12_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KEBDJNCJKFI___c_TypeDefinitionIndex)->GetStaticField(0x3B088);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KEBDJNCJKFI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBDJNCJKFI___C__CTOR_OFFSET))(this);
	}

	::System::Void PHINKNLALNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBDJNCJKFI___C_PHINKNLALNH_OFFSET))(this);
	}
};
