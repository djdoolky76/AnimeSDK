#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define BF7FD00A110851DE_AA82E80AC42356DE_OFFSET UNITYSDK_OFFSET(0x9D2BFA0)

inline static constexpr unsigned int BF7FD00A110851DE_TypeDefinitionIndex = 22836;

class BF7FD00A110851DE : public ::System::Object
{
public:
	static ::miHoYo::HYG::Entities::Entity AA82E80AC42356DE(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*, ::System::UInt64))((::PBYTE)hIl2Cpp + BF7FD00A110851DE_AA82E80AC42356DE_OFFSET))(EFF8DE3240CAF48C, FACD45542242DFC4);
	}
};
