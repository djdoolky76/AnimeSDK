#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/StateTreeCore/StateTreeInstanceData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnrealTypes/TObjectHandle_1.h"

namespace StateTreeCore { class StateTree; }
namespace System { class Object; }
namespace UnrealTypes { class Object; }

#define LCHKPCGPDAK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x8451E0)

inline static constexpr unsigned int LCHKPCGPDAK_TypeDefinitionIndex = 40312;

struct alignas(8) LCHKPCGPDAK
{
	::System::Single IHAACAGPFPB; // 0x10
	::System::Byte _padding0[0x4];
	::Unity::Collections::NativeArray_1<::UnrealTypes::TObjectHandle_1<::UnrealTypes::Object*>> EIDDPLJIAHD; // 0x18
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::UnrealTypes::TObjectHandle_1<::StateTreeCore::StateTree*>> MCFPBANFLJJ; // 0x28
	::System::Byte _padding2[0x8];
	::Unity::Collections::NativeArray_1<::StateTreeCore::StateTreeInstanceData> HGKBIAODMCC; // 0x38
	::System::Byte _padding3[0x8];
	::Unity::Collections::NativeArray_1<::System::Object*> AHGDBBLEBEJ; // 0x48

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LCHKPCGPDAK_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
