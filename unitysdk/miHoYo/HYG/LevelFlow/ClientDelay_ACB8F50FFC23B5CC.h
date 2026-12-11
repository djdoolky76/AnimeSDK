#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_LEVELFLOW_CLIENTDELAY_ACB8F50FFC23B5CC_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0x9E67900)
#define MIHOYO_HYG_LEVELFLOW_CLIENTDELAY_ACB8F50FFC23B5CC__CTOR_OFFSET UNITYSDK_OFFSET(0x9E67830)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int ClientDelay_ACB8F50FFC23B5CC_TypeDefinitionIndex = 23213;

	class ClientDelay_ACB8F50FFC23B5CC : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLIENTDELAY_ACB8F50FFC23B5CC__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CLIENTDELAY_ACB8F50FFC23B5CC_ABBFE588A89A454F_OFFSET))(this);
		}
	};
}
