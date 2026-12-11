#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PRIZEWHEELINFONOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x63F3AA0)
#define PROTO_PRIZEWHEELINFONOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x63F3AE0)
#define PROTO_PRIZEWHEELINFONOTIFY___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x63F3AF0)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelInfoNotify___c_TypeDefinitionIndex = 29484;

	class PrizeWheelInfoNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelInfoNotify___c_TypeDefinitionIndex)->GetStaticField(0x13F78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELINFONOTIFY___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
