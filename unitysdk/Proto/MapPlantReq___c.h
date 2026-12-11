#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MAPPLANTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x698A7A0)
#define PROTO_MAPPLANTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x698A7E0)
#define PROTO_MAPPLANTREQ___C___CCTOR_B__81_0_OFFSET UNITYSDK_OFFSET(0x698A7F0)

namespace Proto
{
	inline static constexpr unsigned int MapPlantReq___c_TypeDefinitionIndex = 32472;

	class MapPlantReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MapPlantReq___c_TypeDefinitionIndex)->GetStaticField(0x183D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__81_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTREQ___C___CCTOR_B__81_0_OFFSET))(this);
		}
	};
}
