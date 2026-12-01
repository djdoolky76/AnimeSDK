#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FANCHDMNHAH___C_BBPBCFIINAP_OFFSET UNITYSDK_OFFSET(0x17D0F400)
#define FANCHDMNHAH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17D0F3B0)
#define FANCHDMNHAH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17D0F3F0)

inline static constexpr unsigned int FANCHDMNHAH___c_TypeDefinitionIndex = 69791;

class FANCHDMNHAH___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__3_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(FANCHDMNHAH___c_TypeDefinitionIndex)->GetStaticField(0x3DA70);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FANCHDMNHAH___c_TypeDefinitionIndex)->GetStaticField(0x3DA78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FANCHDMNHAH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FANCHDMNHAH___C__CTOR_OFFSET))(this);
	}

	::System::Void BBPBCFIINAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FANCHDMNHAH___C_BBPBCFIINAP_OFFSET))(this);
	}
};
