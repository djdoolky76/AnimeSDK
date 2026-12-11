#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_QUICKITEMSLOTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63A4750)
#define PROTO_QUICKITEMSLOTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63A4770)
#define PROTO_QUICKITEMSLOTDATA___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x63A4780)

namespace Proto
{
	inline static constexpr unsigned int QuickItemSlotData___c_TypeDefinitionIndex = 29305;

	class QuickItemSlotData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(QuickItemSlotData___c_TypeDefinitionIndex)->GetStaticField(0x12E78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUICKITEMSLOTDATA___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
