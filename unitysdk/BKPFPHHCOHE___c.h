#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGachaPerformanceLights; }
namespace System { template <typename T> class Func_1; }

#define BKPFPHHCOHE___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x183461F0)
#define BKPFPHHCOHE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183461A0)
#define BKPFPHHCOHE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x183461E0)

inline static constexpr unsigned int BKPFPHHCOHE___c_TypeDefinitionIndex = 76966;

class BKPFPHHCOHE___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigGachaPerformanceLights*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigGachaPerformanceLights*>**)Il2CppClass::FromTypeDefinitionIndex(BKPFPHHCOHE___c_TypeDefinitionIndex)->GetStaticField(0x4A780);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BKPFPHHCOHE___c_TypeDefinitionIndex)->GetStaticField(0x4A788);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKPFPHHCOHE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPFPHHCOHE___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigGachaPerformanceLights* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigGachaPerformanceLights*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPFPHHCOHE___C_IMIGBAIBALI_OFFSET))(this);
	}
};
