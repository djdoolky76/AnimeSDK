#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERCLOSEVISITREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E1EB30)
#define PROTO_PLAYERCLOSEVISITREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E1EB70)
#define PROTO_PLAYERCLOSEVISITREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x6E1EB80)

namespace Proto
{
	inline static constexpr unsigned int PlayerCloseVisitReq___c_TypeDefinitionIndex = 34711;

	class PlayerCloseVisitReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerCloseVisitReq___c_TypeDefinitionIndex)->GetStaticField(0x1B230, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCLOSEVISITREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
