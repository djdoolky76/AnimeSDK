#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeInstanceData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTree; }
namespace System { class Object; }
namespace UnrealTypes { class Object; }

#define APEHDAEKKON_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7CCAB0)

inline static constexpr unsigned int APEHDAEKKON_TypeDefinitionIndex = 63094;

struct alignas(8) APEHDAEKKON
{
	::Unity::Collections::NativeArray_1<::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>> EIDDPLJIAHD; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*>> MCFPBANFLJJ; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::StateTreeCore::StateTreeInstanceData> HGKBIAODMCC; // 0x30
	::System::Byte _padding2[0x8];
	::Unity::Collections::NativeArray_1<::System::Object*> AHGDBBLEBEJ; // 0x40

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + APEHDAEKKON_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
