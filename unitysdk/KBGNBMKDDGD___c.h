#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KBGNBMKDDGD___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x10B82AB0)
#define KBGNBMKDDGD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x10B82A60)
#define KBGNBMKDDGD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10B82AA0)

inline static constexpr unsigned int KBGNBMKDDGD___c_TypeDefinitionIndex = 59958;

class KBGNBMKDDGD___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>*>**)Il2CppClass::FromTypeDefinitionIndex(KBGNBMKDDGD___c_TypeDefinitionIndex)->GetStaticField(0x48F20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KBGNBMKDDGD___c_TypeDefinitionIndex)->GetStaticField(0x48F28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBGNBMKDDGD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGNBMKDDGD___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* IMIGBAIBALI()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGNBMKDDGD___C_IMIGBAIBALI_OFFSET))(this);
	}
};
