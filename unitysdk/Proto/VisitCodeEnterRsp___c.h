#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_VISITCODEENTERRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x652C510)
#define PROTO_VISITCODEENTERRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x652C550)
#define PROTO_VISITCODEENTERRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x652C560)

namespace Proto
{
	inline static constexpr unsigned int VisitCodeEnterRsp___c_TypeDefinitionIndex = 30111;

	class VisitCodeEnterRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VisitCodeEnterRsp___c_TypeDefinitionIndex)->GetStaticField(0x151B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODEENTERRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
