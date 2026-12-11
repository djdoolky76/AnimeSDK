#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::LevelFlow { class BlackFaceIn; }

#define MIHOYO_HYG_LEVELFLOW_BLACKFACEIN_BC30ACE03E0D6764_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xA3ED400)
#define MIHOYO_HYG_LEVELFLOW_BLACKFACEIN_BC30ACE03E0D6764__CTOR_OFFSET UNITYSDK_OFFSET(0xA3ED320)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int BlackFaceIn_BC30ACE03E0D6764_TypeDefinitionIndex = 24807;

	class BlackFaceIn_BC30ACE03E0D6764 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::LevelFlow::BlackFaceIn* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_BLACKFACEIN_BC30ACE03E0D6764__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_BLACKFACEIN_BC30ACE03E0D6764_ABBFE588A89A454F_OFFSET))(this);
		}
	};
}
