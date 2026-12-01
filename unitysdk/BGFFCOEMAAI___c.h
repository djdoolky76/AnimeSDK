#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BGFFCOEMAAI___C_MGGJCNKKFCB_OFFSET UNITYSDK_OFFSET(0x1818E4E0)
#define BGFFCOEMAAI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1818E490)
#define BGFFCOEMAAI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1818E4D0)

inline static constexpr unsigned int BGFFCOEMAAI___c_TypeDefinitionIndex = 56962;

class BGFFCOEMAAI___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__52_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(BGFFCOEMAAI___c_TypeDefinitionIndex)->GetStaticField(0x52C60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BGFFCOEMAAI___c_TypeDefinitionIndex)->GetStaticField(0x52C68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGFFCOEMAAI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFFCOEMAAI___C__CTOR_OFFSET))(this);
	}

	::System::Void MGGJCNKKFCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFFCOEMAAI___C_MGGJCNKKFCB_OFFSET))(this);
	}
};
