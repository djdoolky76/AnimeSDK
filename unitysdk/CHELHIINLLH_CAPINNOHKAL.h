#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float3.h"

namespace System { class Object; }

#define CHELHIINLLH_CAPINNOHKAL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7414C0)

inline static constexpr unsigned int CHELHIINLLH_CAPINNOHKAL_TypeDefinitionIndex = 95130;

struct alignas(8) CHELHIINLLH_CAPINNOHKAL
{
	::Unity::Mathematics::float3 BDEPHJPBNHJ; // 0x10
	::System::Byte _padding0[0x4];
	::Unity::Collections::NativeArray_1<::Unity::Mathematics::float3> NPNOJKADOMP; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::System::Object*> EBEEDANBBPB; // 0x30

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CHELHIINLLH_CAPINNOHKAL_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
