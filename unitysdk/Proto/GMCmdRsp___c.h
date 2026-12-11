#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GMCMDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7015710)
#define PROTO_GMCMDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7015750)
#define PROTO_GMCMDRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7015760)

namespace Proto
{
	inline static constexpr unsigned int GMCmdRsp___c_TypeDefinitionIndex = 35383;

	class GMCmdRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GMCmdRsp___c_TypeDefinitionIndex)->GetStaticField(0x1BB88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMCMDRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
