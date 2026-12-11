#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_XHSPOST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8016BC0)
#define PROTO_XHSPOST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8016C00)
#define PROTO_XHSPOST___C___CCTOR_B__117_0_OFFSET UNITYSDK_OFFSET(0x8016C10)

namespace Proto
{
	inline static constexpr unsigned int XhsPost___c_TypeDefinitionIndex = 40381;

	class XhsPost___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(XhsPost___c_TypeDefinitionIndex)->GetStaticField(0x20590, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__117_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOST___C___CCTOR_B__117_0_OFFSET))(this);
		}
	};
}
