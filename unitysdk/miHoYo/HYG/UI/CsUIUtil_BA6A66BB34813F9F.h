#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_UI_CSUIUTIL_BA6A66BB34813F9F_B292438A9008C129_OFFSET UNITYSDK_OFFSET(0xC313A90)
#define MIHOYO_HYG_UI_CSUIUTIL_BA6A66BB34813F9F__CTOR_OFFSET UNITYSDK_OFFSET(0xC304460)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_BA6A66BB34813F9F_TypeDefinitionIndex = 12255;

	class CsUIUtil_BA6A66BB34813F9F : public ::System::Object
	{
	public:
		::System::UInt64 FACD45542242DFC4; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_BA6A66BB34813F9F__CTOR_OFFSET))(this);
		}

		::System::Void B292438A9008C129(::miHoYo::HYG::Entities::Entity E4504337676E0EA9, ::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_BA6A66BB34813F9F_B292438A9008C129_OFFSET))(this, E4504337676E0EA9, ABF0A19B81CAB3C5);
		}
	};
}
