#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class TagLibraryConfig; }
namespace System { template <typename T> class Func_1; }

#define AHFDBMMIAAD___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x13816DC0)
#define AHFDBMMIAAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13816D70)
#define AHFDBMMIAAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13816DB0)

inline static constexpr unsigned int AHFDBMMIAAD___c_TypeDefinitionIndex = 89053;

class AHFDBMMIAAD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AHFDBMMIAAD___c_TypeDefinitionIndex)->GetStaticField(0x30B10);
	}
	static ::System::Func_1<::MoleMole::Config::TagLibraryConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::TagLibraryConfig*>**)Il2CppClass::FromTypeDefinitionIndex(AHFDBMMIAAD___c_TypeDefinitionIndex)->GetStaticField(0x30B18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AHFDBMMIAAD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFDBMMIAAD___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::TagLibraryConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::TagLibraryConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFDBMMIAAD___C_IMIGBAIBALI_OFFSET))(this);
	}
};
