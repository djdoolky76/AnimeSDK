#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole::Level { class LevelConfig; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define HIHLHEANGEO___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x18C12E30)
#define HIHLHEANGEO___C_CAPPGGIHBDG_OFFSET UNITYSDK_OFFSET(0x18C12FF0)
#define HIHLHEANGEO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18C12DE0)
#define HIHLHEANGEO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18C12E20)

inline static constexpr unsigned int HIHLHEANGEO___c_TypeDefinitionIndex = 69052;

class HIHLHEANGEO___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::Level::LevelConfig*>*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::Level::LevelConfig*>*>**)Il2CppClass::FromTypeDefinitionIndex(HIHLHEANGEO___c_TypeDefinitionIndex)->GetStaticField(0x33CF0);
	}
	static ::System::Func_2<::MoleMole::Level::LevelConfig*, ::MoleMole::Level::LevelConfig*>** StaticGet___9__1_1()
	{
		return (::System::Func_2<::MoleMole::Level::LevelConfig*, ::MoleMole::Level::LevelConfig*>**)Il2CppClass::FromTypeDefinitionIndex(HIHLHEANGEO___c_TypeDefinitionIndex)->GetStaticField(0x33CF8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HIHLHEANGEO___c_TypeDefinitionIndex)->GetStaticField(0x33D00);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HIHLHEANGEO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHLHEANGEO___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::Level::LevelConfig*>* ANKEOMONFBP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::Level::LevelConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HIHLHEANGEO___C_ANKEOMONFBP_OFFSET))(this);
	}

	::MoleMole::Level::LevelConfig* CAPPGGIHBDG(::MoleMole::Level::LevelConfig* HBJOMBHDEDL)
	{
		return ((::MoleMole::Level::LevelConfig*(*)(::PVOID, ::MoleMole::Level::LevelConfig*))((::PBYTE)hIl2Cpp + HIHLHEANGEO___C_CAPPGGIHBDG_OFFSET))(this, HBJOMBHDEDL);
	}
};
