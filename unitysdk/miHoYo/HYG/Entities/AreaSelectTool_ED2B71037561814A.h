#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class AreaSelectTool; }

#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ED2B71037561814A_AE40332A2DB8F0C2_OFFSET UNITYSDK_OFFSET(0xA3A7710)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ED2B71037561814A_EDFE04B57A9F3AB5_OFFSET UNITYSDK_OFFSET(0xA3A7660)
#define MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ED2B71037561814A__CTOR_OFFSET UNITYSDK_OFFSET(0xA3A7650)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AreaSelectTool_ED2B71037561814A_TypeDefinitionIndex = 24735;

	class AreaSelectTool_ED2B71037561814A : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::AreaSelectTool* BC616BB28EA26010; // 0x10
		::System::Action_2<::UnityEngine::GameObject*, ::System::UInt32>* EAAEC36253160A74; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ED2B71037561814A__CTOR_OFFSET))(this);
		}

		::System::Void EDFE04B57A9F3AB5(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F56452E267C241F0, ::System::UInt32 FEB447ECD778162F, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ED2B71037561814A_EDFE04B57A9F3AB5_OFFSET))(this, F53C488BAE32CF2B, F56452E267C241F0, FEB447ECD778162F, F01894C7D94557FD);
		}

		::System::Void AE40332A2DB8F0C2(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F56452E267C241F0, ::System::UInt32 FEB447ECD778162F, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_AREASELECTTOOL_ED2B71037561814A_AE40332A2DB8F0C2_OFFSET))(this, F53C488BAE32CF2B, F56452E267C241F0, FEB447ECD778162F, F01894C7D94557FD);
		}
	};
}
