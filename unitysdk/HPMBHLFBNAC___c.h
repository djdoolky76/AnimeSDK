#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSkinMdb; }
namespace System { template <typename T> class Func_1; }

#define HPMBHLFBNAC___C_CPNKFGGNFMK_OFFSET UNITYSDK_OFFSET(0x166A3AB0)
#define HPMBHLFBNAC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x166A3A60)
#define HPMBHLFBNAC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x166A3AA0)

inline static constexpr unsigned int HPMBHLFBNAC___c_TypeDefinitionIndex = 67509;

class HPMBHLFBNAC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HPMBHLFBNAC___c_TypeDefinitionIndex)->GetStaticField(0x4F400);
	}
	static ::System::Func_1<::MoleMole::Config::ConfigSkinMdb*>** StaticGet___9__3_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigSkinMdb*>**)Il2CppClass::FromTypeDefinitionIndex(HPMBHLFBNAC___c_TypeDefinitionIndex)->GetStaticField(0x4F408);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPMBHLFBNAC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMBHLFBNAC___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSkinMdb* CPNKFGGNFMK()
	{
		return ((::MoleMole::Config::ConfigSkinMdb*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPMBHLFBNAC___C_CPNKFGGNFMK_OFFSET))(this);
	}
};
