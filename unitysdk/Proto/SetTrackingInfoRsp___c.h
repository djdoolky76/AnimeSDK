#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETTRACKINGINFORSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CBF8C0)
#define PROTO_SETTRACKINGINFORSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CBF900)
#define PROTO_SETTRACKINGINFORSP___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x6CBF910)

namespace Proto
{
	inline static constexpr unsigned int SetTrackingInfoRsp___c_TypeDefinitionIndex = 34195;

	class SetTrackingInfoRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetTrackingInfoRsp___c_TypeDefinitionIndex)->GetStaticField(0x1A498, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
