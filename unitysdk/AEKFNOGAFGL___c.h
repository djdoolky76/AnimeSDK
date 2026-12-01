#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define AEKFNOGAFGL___C_LJFAHKIBLBE_OFFSET UNITYSDK_OFFSET(0x1380B6C0)
#define AEKFNOGAFGL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1380B670)
#define AEKFNOGAFGL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1380B6B0)

inline static constexpr unsigned int AEKFNOGAFGL___c_TypeDefinitionIndex = 57768;

class AEKFNOGAFGL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AEKFNOGAFGL___c_TypeDefinitionIndex)->GetStaticField(0x30AD0);
	}
	static ::System::Action** StaticGet___9__13_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(AEKFNOGAFGL___c_TypeDefinitionIndex)->GetStaticField(0x30AD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEKFNOGAFGL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKFNOGAFGL___C__CTOR_OFFSET))(this);
	}

	::System::Void LJFAHKIBLBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKFNOGAFGL___C_LJFAHKIBLBE_OFFSET))(this);
	}
};
