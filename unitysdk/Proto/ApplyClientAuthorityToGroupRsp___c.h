#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B95F0)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64B9630)
#define PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x64B9640)

namespace Proto
{
	inline static constexpr unsigned int ApplyClientAuthorityToGroupRsp___c_TypeDefinitionIndex = 29797;

	class ApplyClientAuthorityToGroupRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ApplyClientAuthorityToGroupRsp___c_TypeDefinitionIndex)->GetStaticField(0x14490, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYCLIENTAUTHORITYTOGROUPRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
