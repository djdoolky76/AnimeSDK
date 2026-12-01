#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole { class NewConfigUICommon; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define DGFMDMLOPCA___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x19A11E00)
#define DGFMDMLOPCA___C_CAPPGGIHBDG_OFFSET UNITYSDK_OFFSET(0x19A11AC0)
#define DGFMDMLOPCA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A11A70)
#define DGFMDMLOPCA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19A11AB0)

inline static constexpr unsigned int DGFMDMLOPCA___c_TypeDefinitionIndex = 78629;

class DGFMDMLOPCA___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::NewConfigUICommon*>*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::NewConfigUICommon*>*>**)Il2CppClass::FromTypeDefinitionIndex(DGFMDMLOPCA___c_TypeDefinitionIndex)->GetStaticField(0x43770);
	}
	static ::System::Func_2<::MoleMole::NewConfigUICommon*, ::MoleMole::NewConfigUICommon*>** StaticGet___9__1_1()
	{
		return (::System::Func_2<::MoleMole::NewConfigUICommon*, ::MoleMole::NewConfigUICommon*>**)Il2CppClass::FromTypeDefinitionIndex(DGFMDMLOPCA___c_TypeDefinitionIndex)->GetStaticField(0x43778);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DGFMDMLOPCA___c_TypeDefinitionIndex)->GetStaticField(0x43780);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGFMDMLOPCA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFMDMLOPCA___C__CTOR_OFFSET))(this);
	}

	::MoleMole::NewConfigUICommon* CAPPGGIHBDG(::MoleMole::NewConfigUICommon* HBJOMBHDEDL)
	{
		return ((::MoleMole::NewConfigUICommon*(*)(::PVOID, ::MoleMole::NewConfigUICommon*))((::PBYTE)hIl2Cpp + DGFMDMLOPCA___C_CAPPGGIHBDG_OFFSET))(this, HBJOMBHDEDL);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::NewConfigUICommon*>* ANKEOMONFBP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::MoleMole::NewConfigUICommon*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFMDMLOPCA___C_ANKEOMONFBP_OFFSET))(this);
	}
};
