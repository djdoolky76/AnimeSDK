#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DELWORLDOCCUPYBYNPCREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65E1790)
#define PROTO_DELWORLDOCCUPYBYNPCREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65E17B0)
#define PROTO_DELWORLDOCCUPYBYNPCREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x65E17C0)

namespace Proto
{
	inline static constexpr unsigned int DelWorldOccupyByNpcReq___c_TypeDefinitionIndex = 30552;

	class DelWorldOccupyByNpcReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DelWorldOccupyByNpcReq___c_TypeDefinitionIndex)->GetStaticField(0x159B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
