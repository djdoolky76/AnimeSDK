#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_XMEISHEXOIDSEBUYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66907E0)
#define PROTO_XMEISHEXOIDSEBUYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6690820)
#define PROTO_XMEISHEXOIDSEBUYREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6690830)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseBuyReq___c_TypeDefinitionIndex = 30938;

	class XmeisheXoidseBuyReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseBuyReq___c_TypeDefinitionIndex)->GetStaticField(0x163B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
