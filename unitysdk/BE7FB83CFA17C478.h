#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/ExpandColliderConfig.h"

#define BE7FB83CFA17C478_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA6C4AA0)
#define BE7FB83CFA17C478__CTOR_OFFSET UNITYSDK_OFFSET(0xA6C4AD0)

inline static constexpr unsigned int BE7FB83CFA17C478_TypeDefinitionIndex = 25689;

class BE7FB83CFA17C478
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE7FB83CFA17C478__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::ExpandColliderConfig& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::ExpandColliderConfig&))((::PBYTE)hIl2Cpp + BE7FB83CFA17C478_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
