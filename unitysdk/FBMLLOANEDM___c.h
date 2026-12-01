#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FBMLLOANEDM___C_CIKIAFPMPCN_OFFSET UNITYSDK_OFFSET(0x17D222C0)
#define FBMLLOANEDM___C_HJHEBAJNMOJ_OFFSET UNITYSDK_OFFSET(0x17D222B0)
#define FBMLLOANEDM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D22260)
#define FBMLLOANEDM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17D222A0)

inline static constexpr unsigned int FBMLLOANEDM___c_TypeDefinitionIndex = 75543;

class FBMLLOANEDM___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__10_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FBMLLOANEDM___c_TypeDefinitionIndex)->GetStaticField(0x4D940);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FBMLLOANEDM___c_TypeDefinitionIndex)->GetStaticField(0x4D948);
	}
	static ::System::Action** StaticGet___9__12_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FBMLLOANEDM___c_TypeDefinitionIndex)->GetStaticField(0x4D950);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBMLLOANEDM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM___C__CTOR_OFFSET))(this);
	}

	::System::Void HJHEBAJNMOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM___C_HJHEBAJNMOJ_OFFSET))(this);
	}

	::System::Void CIKIAFPMPCN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMLLOANEDM___C_CIKIAFPMPCN_OFFSET))(this);
	}
};
