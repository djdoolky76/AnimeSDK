#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBIAJLIKMGP;
namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLAHANPDBCE___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1C5C2D60)
#define OLAHANPDBCE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C5C2D10)
#define OLAHANPDBCE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C2D50)

inline static constexpr unsigned int OLAHANPDBCE___c_TypeDefinitionIndex = 77130;

class OLAHANPDBCE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OLAHANPDBCE___c_TypeDefinitionIndex)->GetStaticField(0x42B30);
	}
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>*>*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(OLAHANPDBCE___c_TypeDefinitionIndex)->GetStaticField(0x42B38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OLAHANPDBCE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAHANPDBCE___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>*>* IMIGBAIBALI()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::GBIAJLIKMGP*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLAHANPDBCE___C_IMIGBAIBALI_OFFSET))(this);
	}
};
