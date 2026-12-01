#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole::Config { class ConfigWindFieldProperty; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMGDFGCJEJP___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x166109F0)
#define PMGDFGCJEJP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x166109A0)
#define PMGDFGCJEJP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x166109E0)

inline static constexpr unsigned int PMGDFGCJEJP___c_TypeDefinitionIndex = 89853;

class PMGDFGCJEJP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PMGDFGCJEJP___c_TypeDefinitionIndex)->GetStaticField(0x38B40);
	}
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>*>*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(PMGDFGCJEJP___c_TypeDefinitionIndex)->GetStaticField(0x38B48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PMGDFGCJEJP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGDFGCJEJP___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>*>* IMIGBAIBALI()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGDFGCJEJP___C_IMIGBAIBALI_OFFSET))(this);
	}
};
