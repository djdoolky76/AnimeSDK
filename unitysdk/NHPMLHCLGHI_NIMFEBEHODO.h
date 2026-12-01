#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHOMFPMBKEO.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeHashMap_2.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"

#define NHPMLHCLGHI_NIMFEBEHODO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7C6430)

inline static constexpr unsigned int NHPMLHCLGHI_NIMFEBEHODO_TypeDefinitionIndex = 62812;

struct alignas(8) NHPMLHCLGHI_NIMFEBEHODO
{
	::System::Boolean CMEOHMIDCLP; // 0x10
	::System::Byte _padding0[0x7];
	::Unity::Collections::NativeHashMap_2<::System::Int32, ::System::Int32> LFDGPJGBFKL; // 0x18
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeList_1<::BHOMFPMBKEO> MDPPNANFLOE; // 0x28

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_NIMFEBEHODO_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
