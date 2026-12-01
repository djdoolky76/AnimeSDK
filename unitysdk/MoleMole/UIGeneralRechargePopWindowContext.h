#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKPHOKJDFJF_EALNMEGFAIJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

class HLBCBHLJBKM;
class NCADIOKJGCI;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_GET_FROMRECHARGETYPEID_OFFSET UNITYSDK_OFFSET(0x196CC700)
#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_GET_FROMRECHARGETYPETEMPLATE_OFFSET UNITYSDK_OFFSET(0x196CC740)
#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_GET_TORECHARGETYPEID_OFFSET UNITYSDK_OFFSET(0x196CC720)
#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_GET_TORECHARGETYPETEMPLATE_OFFSET UNITYSDK_OFFSET(0x196CC760)
#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_SET_FROMRECHARGETYPEID_OFFSET UNITYSDK_OFFSET(0x196CC710)
#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_SET_FROMRECHARGETYPETEMPLATE_OFFSET UNITYSDK_OFFSET(0x196CC750)
#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_SET_TORECHARGETYPEID_OFFSET UNITYSDK_OFFSET(0x196CC730)
#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_SET_TORECHARGETYPETEMPLATE_OFFSET UNITYSDK_OFFSET(0x196CC770)
#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x196CC890)
#define MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x196CC780)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralRechargePopWindowContext_TypeDefinitionIndex = 88203;

	class UIGeneralRechargePopWindowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::UInt32>* OnNotEnoughCallback; // 0x28
		::HLBCBHLJBKM* RechargeHandler; // 0x30
		::NCADIOKJGCI* _fromRechargeTypeTemplate_k__BackingField; // 0x38
		::NCADIOKJGCI* _toRechargeTypeTemplate_k__BackingField; // 0x40
		::System::Int32 _fromRechargeTypeID_k__BackingField; // 0x48
		::IKPHOKJDFJF_EALNMEGFAIJ reason; // 0x4C
		::System::Int32 _toRechargeTypeID_k__BackingField; // 0x50
		::System::UInt32 toRechargeItemCount; // 0x54
		::System::Nullable_1<::System::Int32> ExchangeRatio; // 0x58

		::System::Void _ctor(::System::Int32 rechargeToItemID, ::IKPHOKJDFJF_EALNMEGFAIJ openReason, ::System::UInt32 rechargeToItemCount, ::System::Action_1<::System::UInt32>* OnNotEnoughCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::IKPHOKJDFJF_EALNMEGFAIJ, ::System::UInt32, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT__CTOR_OFFSET))(this, rechargeToItemID, openReason, rechargeToItemCount, OnNotEnoughCB);
		}

		::System::Void _ctor_1(::System::Int32 rechargeFromItemID, ::System::Int32 rechargeToItemID, ::HLBCBHLJBKM* RechargeHandler, ::System::UInt32 rechargeToItemCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::HLBCBHLJBKM*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT__CTOR_1_OFFSET))(this, rechargeFromItemID, rechargeToItemID, RechargeHandler, rechargeToItemCount);
		}

		::System::Int32 get_fromRechargeTypeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_GET_FROMRECHARGETYPEID_OFFSET))(this);
		}

		::System::Void set_fromRechargeTypeID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_SET_FROMRECHARGETYPEID_OFFSET))(this, value);
		}

		::System::Int32 get_toRechargeTypeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_GET_TORECHARGETYPEID_OFFSET))(this);
		}

		::System::Void set_toRechargeTypeID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_SET_TORECHARGETYPEID_OFFSET))(this, value);
		}

		::NCADIOKJGCI* get_fromRechargeTypeTemplate()
		{
			return ((::NCADIOKJGCI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_GET_FROMRECHARGETYPETEMPLATE_OFFSET))(this);
		}

		::System::Void set_fromRechargeTypeTemplate(::NCADIOKJGCI* value)
		{
			return ((::System::Void(*)(::PVOID, ::NCADIOKJGCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_SET_FROMRECHARGETYPETEMPLATE_OFFSET))(this, value);
		}

		::NCADIOKJGCI* get_toRechargeTypeTemplate()
		{
			return ((::NCADIOKJGCI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_GET_TORECHARGETYPETEMPLATE_OFFSET))(this);
		}

		::System::Void set_toRechargeTypeTemplate(::NCADIOKJGCI* value)
		{
			return ((::System::Void(*)(::PVOID, ::NCADIOKJGCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALRECHARGEPOPWINDOWCONTEXT_SET_TORECHARGETYPETEMPLATE_OFFSET))(this, value);
		}
	};
}
