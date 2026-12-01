#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/float3.h"

#define NKPCMHEODPO_PNEOEHIFLLF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x6D3E80)

inline static constexpr unsigned int NKPCMHEODPO_PNEOEHIFLLF_TypeDefinitionIndex = 82969;

struct alignas(8) NKPCMHEODPO_PNEOEHIFLLF
{
	::Unity::Mathematics::float3 IPHEFPNHHJH; // 0x10
	::System::Single PFEMOLDNDKB; // 0x1C
	::System::Single KKHPAAPNNCN; // 0x20
	::System::Byte _padding0[0x4];
	::Unity::Collections::NativeArray_1<::System::Byte> GLGLDJLPKOA; // 0x28

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NKPCMHEODPO_PNEOEHIFLLF_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
