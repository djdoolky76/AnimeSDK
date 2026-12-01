#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MDIPPOHFNNO___C_OCNJCLMDGGM_OFFSET UNITYSDK_OFFSET(0x14DD3150)
#define MDIPPOHFNNO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DD3100)
#define MDIPPOHFNNO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD3140)

inline static constexpr unsigned int MDIPPOHFNNO___c_TypeDefinitionIndex = 44494;

class MDIPPOHFNNO___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__9_11()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MDIPPOHFNNO___c_TypeDefinitionIndex)->GetStaticField(0x445A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MDIPPOHFNNO___c_TypeDefinitionIndex)->GetStaticField(0x445A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDIPPOHFNNO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDIPPOHFNNO___C__CTOR_OFFSET))(this);
	}

	::System::Void OCNJCLMDGGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDIPPOHFNNO___C_OCNJCLMDGGM_OFFSET))(this);
	}
};
