#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIFish; }
namespace System { template <typename T> class Func_1; }

#define EKLBEHGCNGA___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x17CF9C70)
#define EKLBEHGCNGA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CF9C20)
#define EKLBEHGCNGA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17CF9C60)

inline static constexpr unsigned int EKLBEHGCNGA___c_TypeDefinitionIndex = 50868;

class EKLBEHGCNGA___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ConfigUIFish*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ConfigUIFish*>**)Il2CppClass::FromTypeDefinitionIndex(EKLBEHGCNGA___c_TypeDefinitionIndex)->GetStaticField(0x40D10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EKLBEHGCNGA___c_TypeDefinitionIndex)->GetStaticField(0x40D18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKLBEHGCNGA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLBEHGCNGA___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigUIFish* IMIGBAIBALI()
	{
		return ((::MoleMole::ConfigUIFish*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKLBEHGCNGA___C_IMIGBAIBALI_OFFSET))(this);
	}
};
