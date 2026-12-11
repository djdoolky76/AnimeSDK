#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CommitMitaiDecorationOrderRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class MiTaiModule; }

#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS89_0__COMMITMITAIDECORATIONORDER_B__0_OFFSET UNITYSDK_OFFSET(0x85DB1E0)
#define MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS89_0__CTOR_OFFSET UNITYSDK_OFFSET(0x85B7CC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule___c__DisplayClass89_0_TypeDefinitionIndex = 157;

	class MiTaiModule___c__DisplayClass89_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::CommitMitaiDecorationOrderRsp*>* callback; // 0x10
		::miHoYo::HYG::MiTaiModule* __4__this; // 0x18
		::System::UInt32 orderId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS89_0__CTOR_OFFSET))(this);
		}

		::System::Void _CommitMitaiDecorationOrder_b__0(::Proto::CommitMitaiDecorationOrderRsp* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CommitMitaiDecorationOrderRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___C__DISPLAYCLASS89_0__COMMITMITAIDECORATIONORDER_B__0_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}
