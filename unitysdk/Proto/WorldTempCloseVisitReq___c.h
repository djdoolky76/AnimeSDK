#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WORLDTEMPCLOSEVISITREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7347570)
#define PROTO_WORLDTEMPCLOSEVISITREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73475B0)
#define PROTO_WORLDTEMPCLOSEVISITREQ___C___CCTOR_B__47_0_OFFSET UNITYSDK_OFFSET(0x73475C0)

namespace Proto
{
	inline static constexpr unsigned int WorldTempCloseVisitReq___c_TypeDefinitionIndex = 27230;

	class WorldTempCloseVisitReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WorldTempCloseVisitReq___c_TypeDefinitionIndex)->GetStaticField(0x1DC60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__47_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITREQ___C___CCTOR_B__47_0_OFFSET))(this);
		}
	};
}
