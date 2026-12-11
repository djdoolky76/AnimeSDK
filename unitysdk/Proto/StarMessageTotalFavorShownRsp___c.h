#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74FD9F0)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74FDA30)
#define PROTO_STARMESSAGETOTALFAVORSHOWNRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x74FDA40)

namespace Proto
{
	inline static constexpr unsigned int StarMessageTotalFavorShownRsp___c_TypeDefinitionIndex = 37874;

	class StarMessageTotalFavorShownRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarMessageTotalFavorShownRsp___c_TypeDefinitionIndex)->GetStaticField(0x1E838, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGETOTALFAVORSHOWNRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
