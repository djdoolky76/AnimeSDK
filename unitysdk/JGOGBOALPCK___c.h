#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPEJGDLFFGH;
namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JGOGBOALPCK___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1627AD30)
#define JGOGBOALPCK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1627ACE0)
#define JGOGBOALPCK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1627AD20)

inline static constexpr unsigned int JGOGBOALPCK___c_TypeDefinitionIndex = 53240;

class JGOGBOALPCK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JGOGBOALPCK___c_TypeDefinitionIndex)->GetStaticField(0x3E300);
	}
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>*>*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(JGOGBOALPCK___c_TypeDefinitionIndex)->GetStaticField(0x3E308);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGOGBOALPCK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOGBOALPCK___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>*>* IMIGBAIBALI()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::KPEJGDLFFGH*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOGBOALPCK___C_IMIGBAIBALI_OFFSET))(this);
	}
};
