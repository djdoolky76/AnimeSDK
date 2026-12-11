#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MeshOptimizer_VertexDataType.h"
#include "unitysdk/System/ValueType.h"

#define MESHOPTIMIZER_F327EBC7C0825664_F5D6CF14DF3F1444_OFFSET UNITYSDK_OFFSET(0x8AB9F10)

inline static constexpr unsigned int MeshOptimizer_F327EBC7C0825664_TypeDefinitionIndex = 20402;

struct alignas(4) MeshOptimizer_F327EBC7C0825664
{
	::System::Boolean ADF245C2404563E1; // 0x10
	::System::Boolean E1475BF815C66B77; // 0x11
	::System::Boolean E194322D42172421; // 0x12
	::System::Boolean F7133B82664D5439; // 0x13
	::System::Boolean A1FE89B15EAF6BF5; // 0x14
	::System::Boolean F9F0B6596731AD61; // 0x15

	::MeshOptimizer_VertexDataType F5D6CF14DF3F1444()
	{
		return ((::MeshOptimizer_VertexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_F327EBC7C0825664_F5D6CF14DF3F1444_OFFSET))(this);
	}
};
