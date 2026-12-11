#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEROOMOBJREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x724C6B0)
#define PROTO_UPDATEROOMOBJREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x724C6F0)
#define PROTO_UPDATEROOMOBJREQ___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x724C700)

namespace Proto
{
	inline static constexpr unsigned int UpdateRoomObjReq___c_TypeDefinitionIndex = 36683;

	class UpdateRoomObjReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateRoomObjReq___c_TypeDefinitionIndex)->GetStaticField(0x1D488, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__58_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJREQ___C___CCTOR_B__58_0_OFFSET))(this);
		}
	};
}
