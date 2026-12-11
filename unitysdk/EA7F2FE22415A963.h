#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define EA7F2FE22415A963__CTOR_OFFSET UNITYSDK_OFFSET(0xACB6040)

inline static constexpr unsigned int EA7F2FE22415A963_TypeDefinitionIndex = 4845;

class EA7F2FE22415A963 : public ::System::Object
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* B95995A7D857E70E; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag A729875DF9D84702; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EA7F2FE22415A963__CTOR_OFFSET))(this);
	}
};
