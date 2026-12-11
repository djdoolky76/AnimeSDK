#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::LevelFlow { class BlackFaceOut; }

#define MIHOYO_HYG_LEVELFLOW_BLACKFACEOUT_B04800612518C50A_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0x8B06490)
#define MIHOYO_HYG_LEVELFLOW_BLACKFACEOUT_B04800612518C50A__CTOR_OFFSET UNITYSDK_OFFSET(0x8B063C0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int BlackFaceOut_B04800612518C50A_TypeDefinitionIndex = 20502;

	class BlackFaceOut_B04800612518C50A : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::LevelFlow::BlackFaceOut* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_BLACKFACEOUT_B04800612518C50A__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_BLACKFACEOUT_B04800612518C50A_ABBFE588A89A454F_OFFSET))(this);
		}
	};
}
