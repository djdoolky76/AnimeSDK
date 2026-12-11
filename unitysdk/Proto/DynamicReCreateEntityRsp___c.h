#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DYNAMICRECREATEENTITYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC5B87E0)
#define PROTO_DYNAMICRECREATEENTITYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B8820)
#define PROTO_DYNAMICRECREATEENTITYRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0xC5B8830)

namespace Proto
{
	inline static constexpr unsigned int DynamicReCreateEntityRsp___c_TypeDefinitionIndex = 13329;

	class DynamicReCreateEntityRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DynamicReCreateEntityRsp___c_TypeDefinitionIndex)->GetStaticField(0xF640, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
