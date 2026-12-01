#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/Foundation/Unreal/FTransform.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/Foundation/NativeVariableArray_1.h"
#include "unitysdk/System/ValueType.h"

#define LMNNMJJDICE_LLLPFCFBEJG_JCJBGDNNCFG_OFFSET UNITYSDK_OFFSET(0x750120)

inline static constexpr unsigned int LMNNMJJDICE_LLLPFCFBEJG_TypeDefinitionIndex = 41414;

struct alignas(8) LMNNMJJDICE_LLLPFCFBEJG
{
	::Foundation::Unreal::FTransform LAPJGALJLHN; // 0x10
	::System::Single IHAACAGPFPB; // 0x30
	::Foundation::Unreal::FName IMJCLJPFJLJ; // 0x34
	::System::Byte _padding0[0x4];
	::Foundation::NativeVariableArray_1<::Foundation::Unreal::FTransform3D> GOCGOGIHMOI; // 0x40

	::System::Int32 JCJBGDNNCFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMNNMJJDICE_LLLPFCFBEJG_JCJBGDNNCFG_OFFSET))(this);
	}
};
