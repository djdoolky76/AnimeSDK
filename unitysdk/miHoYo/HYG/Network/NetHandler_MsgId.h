#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class Type; }

#define MIHOYO_HYG_NETWORK_NETHANDLER_MSGID_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x8AF41C0)
#define MIHOYO_HYG_NETWORK_NETHANDLER_MSGID_EQUALS_OFFSET UNITYSDK_OFFSET(0x8AF4190)
#define MIHOYO_HYG_NETWORK_NETHANDLER_MSGID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8AF4200)
#define MIHOYO_HYG_NETWORK_NETHANDLER_MSGID_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8AF4280)
#define MIHOYO_HYG_NETWORK_NETHANDLER_MSGID_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8AF4380)
#define MIHOYO_HYG_NETWORK_NETHANDLER_MSGID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8AF4170)
#define MIHOYO_HYG_NETWORK_NETHANDLER_MSGID__CTOR_2_OFFSET UNITYSDK_OFFSET(0x8AF2960)
#define MIHOYO_HYG_NETWORK_NETHANDLER_MSGID__CTOR_OFFSET UNITYSDK_OFFSET(0x8AF4150)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetHandler_MsgId_TypeDefinitionIndex = 20479;

	struct alignas(8) NetHandler_MsgId
	{
		::System::Int32 cmdId; // 0x10
		::System::UInt32 abilityId; // 0x14
		::System::Int32 componentId; // 0x18
		::System::Byte _padding0[0x4];
		::System::Type* component; // 0x20

		::System::Void _ctor(::System::Int32 BEB3EB1483920924)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MSGID__CTOR_OFFSET))(this, BEB3EB1483920924);
		}

		::System::Void _ctor_1(::System::Int32 BEB3EB1483920924, ::System::Int32 A8A78AC822921F5C, ::System::Type* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MSGID__CTOR_1_OFFSET))(this, BEB3EB1483920924, A8A78AC822921F5C, E840D415314A6831);
		}

		::System::Void _ctor_2(::System::UInt32 A42882F84F6B4979)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MSGID__CTOR_2_OFFSET))(this, A42882F84F6B4979);
		}

		/*
		::System::Boolean Equals(::miHoYo::HYG::Network::NetHandler_MsgId EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Network::NetHandler_MsgId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MSGID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MSGID_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MSGID_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Network::NetHandler_MsgId FCE701EDA934F910, ::miHoYo::HYG::Network::NetHandler_MsgId EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Network::NetHandler_MsgId, ::miHoYo::HYG::Network::NetHandler_MsgId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MSGID_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Network::NetHandler_MsgId FCE701EDA934F910, ::miHoYo::HYG::Network::NetHandler_MsgId EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Network::NetHandler_MsgId, ::miHoYo::HYG::Network::NetHandler_MsgId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETHANDLER_MSGID_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/
	};
}
