#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class DestroyItemRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_BAGDESTROYITEM_EE60C8790DB9C4EC_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xBA08290)
#define MIHOYO_HYG_PERFORMANCE_BAGDESTROYITEM_EE60C8790DB9C4EC__CTOR_OFFSET UNITYSDK_OFFSET(0xBA08280)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BagDestroyItem_EE60C8790DB9C4EC_TypeDefinitionIndex = 9612;

	class BagDestroyItem_EE60C8790DB9C4EC : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BAGDESTROYITEM_EE60C8790DB9C4EC__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::Proto::DestroyItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BAGDESTROYITEM_EE60C8790DB9C4EC_ABBFE588A89A454F_OFFSET))(this, B211F7802949BF11);
		}
	};
}
