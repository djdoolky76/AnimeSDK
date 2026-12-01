#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"
#include "unitysdk/StateTreeCore/StateTreeDataView.h"
#include "unitysdk/StateTreeCore/StateTreeExecutionContext.h"
#include "unitysdk/StateTreeCore/StateTreeExternalDataDesc.h"
#include "unitysdk/UnrealTypes/NativeListView_1.h"
#include "unitysdk/UnrealTypes/ReadOnlyNativeListView_1.h"

namespace StateTreeCore { class StateTree; }
namespace UnrealTypes { class Object; }

#define AIEPDEIFGIN_GET_ISBOUND_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define AIEPDEIFGIN_NKLIIFHOHBK_OFFSET UNITYSDK_OFFSET(0x7CCA70)
#define AIEPDEIFGIN_STATETREECORE_IEXTERNALDATACOLLECTOR_COLLECTEXTERNALDATA_OFFSET UNITYSDK_OFFSET(0x7CC9B0)
#define AIEPDEIFGIN__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int AIEPDEIFGIN_TypeDefinitionIndex = 47395;

struct alignas(8) AIEPDEIFGIN
{
	::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*> CAGGFMJJGKF; // 0x10

	::System::Void _ctor(::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*> DKCKJFKAOMI)
	{
		return ((::System::Void(*)(::PVOID, ::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>))((::PBYTE)hIl2Cpp + AIEPDEIFGIN__CTOR_OFFSET))(this, DKCKJFKAOMI);
	}

	::System::Boolean get_IsBound()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIEPDEIFGIN_GET_ISBOUND_OFFSET))(this);
	}

	::System::Boolean StateTreeCore_IExternalDataCollector_CollectExternalData(::StateTreeCore::StateTreeExecutionContext& JFOCNGJBBPF, ::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*> LJJLMLEKODD, ::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExternalDataDesc> HHACDMBEAJJ, ::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeDataView> MJOHHNFMCGB)
	{
		return ((::System::Boolean(*)(::PVOID, ::StateTreeCore::StateTreeExecutionContext&, ::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*>, ::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExternalDataDesc>, ::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeDataView>))((::PBYTE)hIl2Cpp + AIEPDEIFGIN_STATETREECORE_IEXTERNALDATACOLLECTOR_COLLECTEXTERNALDATA_OFFSET))(this, JFOCNGJBBPF, LJJLMLEKODD, HHACDMBEAJJ, MJOHHNFMCGB);
	}

	::System::Boolean NKLIIFHOHBK(::StateTreeCore::StateTreeExecutionContext& JFOCNGJBBPF, ::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*> LJJLMLEKODD, ::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExternalDataDesc> HHACDMBEAJJ, ::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeDataView> MJOHHNFMCGB)
	{
		return ((::System::Boolean(*)(::PVOID, ::StateTreeCore::StateTreeExecutionContext&, ::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*>, ::UnrealTypes::ReadOnlyNativeListView_1<::StateTreeCore::StateTreeExternalDataDesc>, ::UnrealTypes::NativeListView_1<::StateTreeCore::StateTreeDataView>))((::PBYTE)hIl2Cpp + AIEPDEIFGIN_NKLIIFHOHBK_OFFSET))(this, JFOCNGJBBPF, LJJLMLEKODD, HHACDMBEAJJ, MJOHHNFMCGB);
	}
};
