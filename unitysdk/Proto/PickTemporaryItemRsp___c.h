#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PICKTEMPORARYITEMRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7526CD0)
#define PROTO_PICKTEMPORARYITEMRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7526D10)
#define PROTO_PICKTEMPORARYITEMRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7526D20)

namespace Proto
{
	inline static constexpr unsigned int PickTemporaryItemRsp___c_TypeDefinitionIndex = 37946;

	class PickTemporaryItemRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PickTemporaryItemRsp___c_TypeDefinitionIndex)->GetStaticField(0x1E758, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKTEMPORARYITEMRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
