#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T> class Func_1; }

#define CBPBFNCPIOK___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x15E424A0)
#define CBPBFNCPIOK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E42450)
#define CBPBFNCPIOK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E42490)

inline static constexpr unsigned int CBPBFNCPIOK___c_TypeDefinitionIndex = 69942;

class CBPBFNCPIOK___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(CBPBFNCPIOK___c_TypeDefinitionIndex)->GetStaticField(0x4D630);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CBPBFNCPIOK___c_TypeDefinitionIndex)->GetStaticField(0x4D638);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBPBFNCPIOK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBPBFNCPIOK___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* ANKEOMONFBP()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBPBFNCPIOK___C_ANKEOMONFBP_OFFSET))(this);
	}
};
