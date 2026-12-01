#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigBattlePhotoActivity; }
namespace System { template <typename T> class Func_1; }

#define FPNDEBMFAGI___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1BFDDD30)
#define FPNDEBMFAGI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BFDDCE0)
#define FPNDEBMFAGI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFDDD20)

inline static constexpr unsigned int FPNDEBMFAGI___c_TypeDefinitionIndex = 95686;

class FPNDEBMFAGI___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigBattlePhotoActivity*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigBattlePhotoActivity*>**)Il2CppClass::FromTypeDefinitionIndex(FPNDEBMFAGI___c_TypeDefinitionIndex)->GetStaticField(0x40FE0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FPNDEBMFAGI___c_TypeDefinitionIndex)->GetStaticField(0x40FE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FPNDEBMFAGI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNDEBMFAGI___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigBattlePhotoActivity* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigBattlePhotoActivity*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPNDEBMFAGI___C_IMIGBAIBALI_OFFSET))(this);
	}
};
