#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHack; }
namespace System { template <typename T> class Func_1; }

#define BOGJDHDFLND___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x115071C0)
#define BOGJDHDFLND___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x11507170)
#define BOGJDHDFLND___C__CTOR_OFFSET UNITYSDK_OFFSET(0x115071B0)

inline static constexpr unsigned int BOGJDHDFLND___c_TypeDefinitionIndex = 49551;

class BOGJDHDFLND___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BOGJDHDFLND___c_TypeDefinitionIndex)->GetStaticField(0x32840);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigHack*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigHack*>**)Il2CppClass::FromTypeDefinitionIndex(BOGJDHDFLND___c_TypeDefinitionIndex)->GetStaticField(0x32848);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOGJDHDFLND___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGJDHDFLND___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigHack* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigHack*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOGJDHDFLND___C_IMIGBAIBALI_OFFSET))(this);
	}
};
