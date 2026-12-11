#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActMiscConfig.h"

#define F871F7B9D5904373_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAE28F80)
#define F871F7B9D5904373__CTOR_OFFSET UNITYSDK_OFFSET(0xAE28F90)

inline static constexpr unsigned int F871F7B9D5904373_TypeDefinitionIndex = 5358;

class F871F7B9D5904373
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F871F7B9D5904373__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Friendship::FriendlyActMiscConfig& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Friendship::FriendlyActMiscConfig&))((::PBYTE)hIl2Cpp + F871F7B9D5904373_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
