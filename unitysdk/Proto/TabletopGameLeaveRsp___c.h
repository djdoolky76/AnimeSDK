#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TABLETOPGAMELEAVERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D9AC30)
#define PROTO_TABLETOPGAMELEAVERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D9AC70)
#define PROTO_TABLETOPGAMELEAVERSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7D9AC80)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameLeaveRsp___c_TypeDefinitionIndex = 39160;

	class TabletopGameLeaveRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameLeaveRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F7B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMELEAVERSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
