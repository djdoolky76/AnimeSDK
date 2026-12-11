#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GADGETINTERACTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D10E80)
#define PROTO_GADGETINTERACTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D10EC0)
#define PROTO_GADGETINTERACTRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7D10ED0)

namespace Proto
{
	inline static constexpr unsigned int GadgetInteractRsp___c_TypeDefinitionIndex = 38816;

	class GadgetInteractRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GadgetInteractRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F218, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
