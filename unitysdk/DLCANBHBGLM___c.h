#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class LevelGlobalCounterstrokeConfig; }
namespace System { template <typename T> class Func_1; }

#define DLCANBHBGLM___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x155186C0)
#define DLCANBHBGLM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15518670)
#define DLCANBHBGLM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x155186B0)

inline static constexpr unsigned int DLCANBHBGLM___c_TypeDefinitionIndex = 48405;

class DLCANBHBGLM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DLCANBHBGLM___c_TypeDefinitionIndex)->GetStaticField(0x43850);
	}
	static ::System::Func_1<::MoleMole::Config::LevelGlobalCounterstrokeConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::LevelGlobalCounterstrokeConfig*>**)Il2CppClass::FromTypeDefinitionIndex(DLCANBHBGLM___c_TypeDefinitionIndex)->GetStaticField(0x43858);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLCANBHBGLM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCANBHBGLM___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::LevelGlobalCounterstrokeConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::LevelGlobalCounterstrokeConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCANBHBGLM___C_IMIGBAIBALI_OFFSET))(this);
	}
};
