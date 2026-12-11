#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { class BBKeySelectorBase; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }

#define EDE5311ED8CE0F3F_E4C91DCF205DE026_OFFSET UNITYSDK_OFFSET(0x88A3380)
#define EDE5311ED8CE0F3F_FEF3FECA0ACD3EB1_OFFSET UNITYSDK_OFFSET(0x88A3150)

inline static constexpr unsigned int EDE5311ED8CE0F3F_TypeDefinitionIndex = 19528;

class EDE5311ED8CE0F3F : public ::System::Object
{
public:
	static ::System::Boolean FEF3FECA0ACD3EB1(::miHoYo::HYG::DataSharing::BBKeySelectorBase* EAD2145C507DF6D9, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* ACA4591CC6B084D7)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::DataSharing::BBKeySelectorBase*, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*))((::PBYTE)hIl2Cpp + EDE5311ED8CE0F3F_FEF3FECA0ACD3EB1_OFFSET))(EAD2145C507DF6D9, B57A48BA7F25F541, A3A7DFC7114C507E, ACA4591CC6B084D7);
	}

	static ::System::Void E4C91DCF205DE026(::miHoYo::HYG::DataSharing::BBKeySelectorBase* EAD2145C507DF6D9, ::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::UInt32 A3A7DFC7114C507E, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* ACA4591CC6B084D7, ::System::Boolean& A9205E5DE7E060AE)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DataSharing::BBKeySelectorBase*, ::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*, ::System::Boolean&))((::PBYTE)hIl2Cpp + EDE5311ED8CE0F3F_E4C91DCF205DE026_OFFSET))(EAD2145C507DF6D9, B57A48BA7F25F541, A3A7DFC7114C507E, ACA4591CC6B084D7, A9205E5DE7E060AE);
	}
};
