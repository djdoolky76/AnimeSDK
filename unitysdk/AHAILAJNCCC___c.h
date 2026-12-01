#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AHAILAJNCCC___C_NCDCLCHFDCJ_OFFSET UNITYSDK_OFFSET(0x15170D90)
#define AHAILAJNCCC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15170D40)
#define AHAILAJNCCC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15170D80)

inline static constexpr unsigned int AHAILAJNCCC___c_TypeDefinitionIndex = 96059;

class AHAILAJNCCC___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__49_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(AHAILAJNCCC___c_TypeDefinitionIndex)->GetStaticField(0x4CA40);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AHAILAJNCCC___c_TypeDefinitionIndex)->GetStaticField(0x4CA48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHAILAJNCCC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAILAJNCCC___C__CTOR_OFFSET))(this);
	}

	::System::Void NCDCLCHFDCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHAILAJNCCC___C_NCDCLCHFDCJ_OFFSET))(this);
	}
};
