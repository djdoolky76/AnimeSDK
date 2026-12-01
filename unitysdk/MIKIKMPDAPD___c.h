#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigFixedCameraEntry; }
namespace System { template <typename T> class Func_1; }

#define MIKIKMPDAPD___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1276BFA0)
#define MIKIKMPDAPD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1276BF50)
#define MIKIKMPDAPD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1276BF90)

inline static constexpr unsigned int MIKIKMPDAPD___c_TypeDefinitionIndex = 78627;

class MIKIKMPDAPD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MIKIKMPDAPD___c_TypeDefinitionIndex)->GetStaticField(0x3B720);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigFixedCameraEntry*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigFixedCameraEntry*>**)Il2CppClass::FromTypeDefinitionIndex(MIKIKMPDAPD___c_TypeDefinitionIndex)->GetStaticField(0x3B728);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIKIKMPDAPD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKIKMPDAPD___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigFixedCameraEntry* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigFixedCameraEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKIKMPDAPD___C_IMIGBAIBALI_OFFSET))(this);
	}
};
