#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class EffectLODDataConfig; }
namespace System { template <typename T> class Func_1; }

#define IGCDBOALLIL___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x166C0920)
#define IGCDBOALLIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x166C08D0)
#define IGCDBOALLIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x166C0910)

inline static constexpr unsigned int IGCDBOALLIL___c_TypeDefinitionIndex = 41360;

class IGCDBOALLIL___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::EffectLODDataConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::EffectLODDataConfig*>**)Il2CppClass::FromTypeDefinitionIndex(IGCDBOALLIL___c_TypeDefinitionIndex)->GetStaticField(0x468D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IGCDBOALLIL___c_TypeDefinitionIndex)->GetStaticField(0x468D8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGCDBOALLIL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCDBOALLIL___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::EffectLODDataConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::EffectLODDataConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGCDBOALLIL___C_IMIGBAIBALI_OFFSET))(this);
	}
};
