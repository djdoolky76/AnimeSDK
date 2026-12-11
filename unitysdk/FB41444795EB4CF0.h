#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define FB41444795EB4CF0_EB2BAD2257AF16D8_OFFSET UNITYSDK_OFFSET(0xA42AA60)
#define FB41444795EB4CF0_FB1E3B354C37B1DA_OFFSET UNITYSDK_OFFSET(0xA42A9B0)

inline static constexpr unsigned int FB41444795EB4CF0_TypeDefinitionIndex = 24876;

class FB41444795EB4CF0 : public ::System::Object
{
public:
	static ::System::UInt32 FB1E3B354C37B1DA()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + FB41444795EB4CF0_FB1E3B354C37B1DA_OFFSET))();
	}

	static ::System::UInt32 EB2BAD2257AF16D8(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
	{
		return ((::System::UInt32(*)(::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + FB41444795EB4CF0_EB2BAD2257AF16D8_OFFSET))(EFF8DE3240CAF48C);
	}
};
