#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REMOVEOFFSEASONEDPLANTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81FB7D0)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81FB810)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x81FB820)

namespace Proto
{
	inline static constexpr unsigned int RemoveOffSeasonedPlantRsp___c_TypeDefinitionIndex = 28268;

	class RemoveOffSeasonedPlantRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RemoveOffSeasonedPlantRsp___c_TypeDefinitionIndex)->GetStaticField(0x20F70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
