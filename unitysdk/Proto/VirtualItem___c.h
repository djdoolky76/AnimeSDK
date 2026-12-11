#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_VIRTUALITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E40C00)
#define PROTO_VIRTUALITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E40C20)
#define PROTO_VIRTUALITEM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6E40C30)

namespace Proto
{
	inline static constexpr unsigned int VirtualItem___c_TypeDefinitionIndex = 34788;

	class VirtualItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VirtualItem___c_TypeDefinitionIndex)->GetStaticField(0x1B330, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEM___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
