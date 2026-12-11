#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LucaHeartLocation; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class LucaHeartModule; }

#define MIHOYO_HYG_LUCAHEARTMODULE_F2EF68B92D82F720_AE76103A82DB3AA7_OFFSET UNITYSDK_OFFSET(0xBB8A650)
#define MIHOYO_HYG_LUCAHEARTMODULE_F2EF68B92D82F720__CTOR_OFFSET UNITYSDK_OFFSET(0xBB88230)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartModule_F2EF68B92D82F720_TypeDefinitionIndex = 10115;

	class LucaHeartModule_F2EF68B92D82F720 : public ::System::Object
	{
	public:
		::miHoYo::HYG::LucaHeartModule* BC616BB28EA26010; // 0x10
		::System::Action_1<::System::Boolean>* ADC04A64439B01D4; // 0x18
		::System::Boolean B1BC2E9ADE61EC9D; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 B99797412924141D; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_F2EF68B92D82F720__CTOR_OFFSET))(this);
		}

		::System::Void AE76103A82DB3AA7(::Proto::LucaHeartLocation* B0245D0B3C71F0A1)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartLocation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTMODULE_F2EF68B92D82F720_AE76103A82DB3AA7_OFFSET))(this, B0245D0B3C71F0A1);
		}
	};
}
