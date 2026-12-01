#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define IIHGHADMFFM___C_MKNHGGKAEEN_OFFSET UNITYSDK_OFFSET(0x14BDDF50)
#define IIHGHADMFFM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14BDDF00)
#define IIHGHADMFFM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14BDDF40)

inline static constexpr unsigned int IIHGHADMFFM___c_TypeDefinitionIndex = 66400;

class IIHGHADMFFM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IIHGHADMFFM___c_TypeDefinitionIndex)->GetStaticField(0x4DCA0);
	}
	static ::System::Action** StaticGet___9__7_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(IIHGHADMFFM___c_TypeDefinitionIndex)->GetStaticField(0x4DCA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IIHGHADMFFM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHGHADMFFM___C__CTOR_OFFSET))(this);
	}

	::System::Void MKNHGGKAEEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHGHADMFFM___C_MKNHGGKAEEN_OFFSET))(this);
	}
};
