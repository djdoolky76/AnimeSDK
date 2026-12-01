#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAttackDistanceAttenuation; }
namespace System { template <typename T> class Func_1; }

#define LFHNFBFMPBM___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x197866A0)
#define LFHNFBFMPBM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19786650)
#define LFHNFBFMPBM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19786690)

inline static constexpr unsigned int LFHNFBFMPBM___c_TypeDefinitionIndex = 52522;

class LFHNFBFMPBM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFHNFBFMPBM___c_TypeDefinitionIndex)->GetStaticField(0x3B2C0);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigAttackDistanceAttenuation*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigAttackDistanceAttenuation*>**)Il2CppClass::FromTypeDefinitionIndex(LFHNFBFMPBM___c_TypeDefinitionIndex)->GetStaticField(0x3B2C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFHNFBFMPBM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHNFBFMPBM___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigAttackDistanceAttenuation* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigAttackDistanceAttenuation*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHNFBFMPBM___C_IMIGBAIBALI_OFFSET))(this);
	}
};
