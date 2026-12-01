#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T> class Func_1; }

#define DJAHKKALBDK___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x14308AF0)
#define DJAHKKALBDK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14308AA0)
#define DJAHKKALBDK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14308AE0)

inline static constexpr unsigned int DJAHKKALBDK___c_TypeDefinitionIndex = 42375;

class DJAHKKALBDK___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(DJAHKKALBDK___c_TypeDefinitionIndex)->GetStaticField(0x51A60);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DJAHKKALBDK___c_TypeDefinitionIndex)->GetStaticField(0x51A68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJAHKKALBDK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAHKKALBDK___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* ANKEOMONFBP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJAHKKALBDK___C_ANKEOMONFBP_OFFSET))(this);
	}
};
