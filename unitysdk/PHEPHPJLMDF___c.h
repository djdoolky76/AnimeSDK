#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { template <typename T> class Func_1; }

#define PHEPHPJLMDF___C_CPNKFGGNFMK_OFFSET UNITYSDK_OFFSET(0x18E5E170)
#define PHEPHPJLMDF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18E5E120)
#define PHEPHPJLMDF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5E160)

inline static constexpr unsigned int PHEPHPJLMDF___c_TypeDefinitionIndex = 62736;

class PHEPHPJLMDF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PHEPHPJLMDF___c_TypeDefinitionIndex)->GetStaticField(0x38A50);
	}
	static ::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>** StaticGet___9__3_0()
	{
		return (::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(PHEPHPJLMDF___c_TypeDefinitionIndex)->GetStaticField(0x38A58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PHEPHPJLMDF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEPHPJLMDF___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* CPNKFGGNFMK()
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEPHPJLMDF___C_CPNKFGGNFMK_OFFSET))(this);
	}
};
