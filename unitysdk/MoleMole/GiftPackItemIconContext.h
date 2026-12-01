#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class IBPFCIAIPLH;

#define MOLEMOLE_GIFTPACKITEMICONCONTEXT_GET_GOODSDATA_OFFSET UNITYSDK_OFFSET(0x1AD39F90)
#define MOLEMOLE_GIFTPACKITEMICONCONTEXT_SET_GOODSDATA_OFFSET UNITYSDK_OFFSET(0x1AD39FA0)
#define MOLEMOLE_GIFTPACKITEMICONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD39FB0)

namespace MoleMole
{
	inline static constexpr unsigned int GiftPackItemIconContext_TypeDefinitionIndex = 48745;

	class GiftPackItemIconContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::IBPFCIAIPLH* _GoodsData_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GIFTPACKITEMICONCONTEXT__CTOR_OFFSET))(this);
		}

		::IBPFCIAIPLH* get_GoodsData()
		{
			return ((::IBPFCIAIPLH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GIFTPACKITEMICONCONTEXT_GET_GOODSDATA_OFFSET))(this);
		}

		::System::Void set_GoodsData(::IBPFCIAIPLH* value)
		{
			return ((::System::Void(*)(::PVOID, ::IBPFCIAIPLH*))((::PBYTE)hIl2Cpp + MOLEMOLE_GIFTPACKITEMICONCONTEXT_SET_GOODSDATA_OFFSET))(this, value);
		}
	};
}
