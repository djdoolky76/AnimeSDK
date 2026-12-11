#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace miHoYo::HYG { class SocialModule; }

#define MIHOYO_HYG_SOCIALMODULE_FB460FF27F4E7B61_BAB35357C458CDB9_OFFSET UNITYSDK_OFFSET(0xAE9A2B0)
#define MIHOYO_HYG_SOCIALMODULE_FB460FF27F4E7B61_EC47743A59DF3799_OFFSET UNITYSDK_OFFSET(0xAE9A1A0)
#define MIHOYO_HYG_SOCIALMODULE_FB460FF27F4E7B61__CTOR_OFFSET UNITYSDK_OFFSET(0xAE8EA90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_FB460FF27F4E7B61_TypeDefinitionIndex = 5529;

	class SocialModule_FB460FF27F4E7B61 : public ::System::Object
	{
	public:
		::miHoYo::HYG::SocialModule* BC616BB28EA26010; // 0x10
		::System::Int32 A4C3D8758CDAFA50; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_FB460FF27F4E7B61__CTOR_OFFSET))(this);
		}

		::System::Void EC47743A59DF3799(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_FB460FF27F4E7B61_EC47743A59DF3799_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void BAB35357C458CDB9(::miHoYo::HYG::ATL::ATLEndInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_FB460FF27F4E7B61_BAB35357C458CDB9_OFFSET))(this, B3024CD6CFE45067);
		}
	};
}
