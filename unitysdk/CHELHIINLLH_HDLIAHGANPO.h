#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float3.h"

namespace System { class Object; }

#define CHELHIINLLH_HDLIAHGANPO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x823C00)

inline static constexpr unsigned int CHELHIINLLH_HDLIAHGANPO_TypeDefinitionIndex = 95136;

struct alignas(8) CHELHIINLLH_HDLIAHGANPO
{
	::Unity::Mathematics::float3 BDEPHJPBNHJ; // 0x10
	::System::Int32 HGJEMNAOEBL; // 0x1C
	::System::Int32 KEGCBKHCKKN; // 0x20
	::System::Byte _padding0[0x4];
	::Unity::Collections::NativeArray_1<::Unity::Mathematics::float3> NPNOJKADOMP; // 0x28
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::System::Object*> EBEEDANBBPB; // 0x38

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHELHIINLLH_HDLIAHGANPO_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
