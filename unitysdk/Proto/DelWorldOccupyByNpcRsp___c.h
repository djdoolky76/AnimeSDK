#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DELWORLDOCCUPYBYNPCRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F3E730)
#define PROTO_DELWORLDOCCUPYBYNPCRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F3E750)
#define PROTO_DELWORLDOCCUPYBYNPCRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7F3E760)

namespace Proto
{
	inline static constexpr unsigned int DelWorldOccupyByNpcRsp___c_TypeDefinitionIndex = 39826;

	class DelWorldOccupyByNpcRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DelWorldOccupyByNpcRsp___c_TypeDefinitionIndex)->GetStaticField(0x1FE30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
