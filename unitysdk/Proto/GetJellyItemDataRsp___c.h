#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GETJELLYITEMDATARSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7390500)
#define PROTO_GETJELLYITEMDATARSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7390540)
#define PROTO_GETJELLYITEMDATARSP___C___CCTOR_B__35_0_OFFSET UNITYSDK_OFFSET(0x7390550)

namespace Proto
{
	inline static constexpr unsigned int GetJellyItemDataRsp___c_TypeDefinitionIndex = 37087;

	class GetJellyItemDataRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetJellyItemDataRsp___c_TypeDefinitionIndex)->GetStaticField(0x1DD90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__35_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETJELLYITEMDATARSP___C___CCTOR_B__35_0_OFFSET))(this);
		}
	};
}
