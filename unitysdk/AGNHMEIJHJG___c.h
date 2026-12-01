#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LKEAENMAAPN;
namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGNHMEIJHJG___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x165021A0)
#define AGNHMEIJHJG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16502150)
#define AGNHMEIJHJG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16502190)

inline static constexpr unsigned int AGNHMEIJHJG___c_TypeDefinitionIndex = 81942;

class AGNHMEIJHJG___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>*>*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(AGNHMEIJHJG___c_TypeDefinitionIndex)->GetStaticField(0x4CA30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AGNHMEIJHJG___c_TypeDefinitionIndex)->GetStaticField(0x4CA38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGNHMEIJHJG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNHMEIJHJG___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>*>* IMIGBAIBALI()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::LKEAENMAAPN*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNHMEIJHJG___C_IMIGBAIBALI_OFFSET))(this);
	}
};
