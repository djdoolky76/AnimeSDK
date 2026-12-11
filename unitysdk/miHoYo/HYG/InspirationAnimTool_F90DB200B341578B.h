#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class InspirationAnimTool; }

#define MIHOYO_HYG_INSPIRATIONANIMTOOL_F90DB200B341578B__CTOR_OFFSET UNITYSDK_OFFSET(0xB3FA9F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InspirationAnimTool_F90DB200B341578B_TypeDefinitionIndex = 7479;

	class InspirationAnimTool_F90DB200B341578B : public ::System::Object
	{
	public:
		::miHoYo::HYG::InspirationAnimTool* BC616BB28EA26010; // 0x10
		::UnityEngine::Transform* B02079754E41EB7F; // 0x18
		::UnityEngine::Vector3 B317EBBE7F1D679C; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INSPIRATIONANIMTOOL_F90DB200B341578B__CTOR_OFFSET))(this);
		}
	};
}
