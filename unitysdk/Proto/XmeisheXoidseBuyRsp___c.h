#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_XMEISHEXOIDSEBUYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x827B590)
#define PROTO_XMEISHEXOIDSEBUYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x827B5D0)
#define PROTO_XMEISHEXOIDSEBUYRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x827B5E0)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseBuyRsp___c_TypeDefinitionIndex = 28542;

	class XmeisheXoidseBuyRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseBuyRsp___c_TypeDefinitionIndex)->GetStaticField(0x211C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEBUYRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
