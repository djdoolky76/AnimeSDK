#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRAINGAMEJOINREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7410C50)
#define PROTO_TRAINGAMEJOINREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7410C90)
#define PROTO_TRAINGAMEJOINREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7410CA0)

namespace Proto
{
	inline static constexpr unsigned int TrainGameJoinReq___c_TypeDefinitionIndex = 37343;

	class TrainGameJoinReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TrainGameJoinReq___c_TypeDefinitionIndex)->GetStaticField(0x1E1C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEJOINREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
