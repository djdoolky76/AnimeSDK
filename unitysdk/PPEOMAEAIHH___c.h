#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PPEOMAEAIHH___C_BFCLFMCDHJC_OFFSET UNITYSDK_OFFSET(0x1CB04E60)
#define PPEOMAEAIHH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB04E10)
#define PPEOMAEAIHH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB04E50)

inline static constexpr unsigned int PPEOMAEAIHH___c_TypeDefinitionIndex = 79448;

class PPEOMAEAIHH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PPEOMAEAIHH___c_TypeDefinitionIndex)->GetStaticField(0x4EA20);
	}
	static ::System::Action** StaticGet___9__2_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(PPEOMAEAIHH___c_TypeDefinitionIndex)->GetStaticField(0x4EA28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPEOMAEAIHH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEOMAEAIHH___C__CTOR_OFFSET))(this);
	}

	::System::Void BFCLFMCDHJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEOMAEAIHH___C_BFCLFMCDHJC_OFFSET))(this);
	}
};
