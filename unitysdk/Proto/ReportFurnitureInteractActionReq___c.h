#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPORTFURNITUREINTERACTACTIONREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F3D7C0)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F3D800)
#define PROTO_REPORTFURNITUREINTERACTACTIONREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7F3D810)

namespace Proto
{
	inline static constexpr unsigned int ReportFurnitureInteractActionReq___c_TypeDefinitionIndex = 39822;

	class ReportFurnitureInteractActionReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReportFurnitureInteractActionReq___c_TypeDefinitionIndex)->GetStaticField(0x1FF80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFURNITUREINTERACTACTIONREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
