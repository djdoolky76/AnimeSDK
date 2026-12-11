#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class HandleTaskItemRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_SENDDELAYDELIVERYITEM_B84CA694E1049C5F_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0x9C347C0)
#define MIHOYO_HYG_PERFORMANCE_SENDDELAYDELIVERYITEM_B84CA694E1049C5F__CTOR_OFFSET UNITYSDK_OFFSET(0x9C347B0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int SendDelayDeliveryItem_B84CA694E1049C5F_TypeDefinitionIndex = 22510;

	class SendDelayDeliveryItem_B84CA694E1049C5F : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SENDDELAYDELIVERYITEM_B84CA694E1049C5F__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F(::Proto::HandleTaskItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_SENDDELAYDELIVERYITEM_B84CA694E1049C5F_ABBFE588A89A454F_OFFSET))(this, B211F7802949BF11);
		}
	};
}
