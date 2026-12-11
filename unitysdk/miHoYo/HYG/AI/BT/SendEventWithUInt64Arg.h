#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_SENDEVENTWITHUINT64ARG_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCBA1360)
#define MIHOYO_HYG_AI_BT_SENDEVENTWITHUINT64ARG__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA1870)
#define MIHOYO_HYG_AI_BT_SENDEVENTWITHUINT64ARG___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCBA18C0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int SendEventWithUInt64Arg_TypeDefinitionIndex = 15513;

	class SendEventWithUInt64Arg : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* _args; // 0x58
		::System::Collections::Generic::List_1<::System::UInt64>* _argList; // 0x60
		::System::Int32 _eventId; // 0x68
		::System::Boolean _toObject; // 0x6C

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::Int32 F587995595C81441, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* B16B01AD73B7A9C7, ::System::Boolean F7F8F007A6B0AF28)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDEVENTWITHUINT64ARG__CTOR_OFFSET))(this, A49D34EC4D431153, F587995595C81441, B16B01AD73B7A9C7, F7F8F007A6B0AF28);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDEVENTWITHUINT64ARG_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SENDEVENTWITHUINT64ARG___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
