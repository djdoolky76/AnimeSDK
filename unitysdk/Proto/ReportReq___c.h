#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPORTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64E5490)
#define PROTO_REPORTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64E54D0)
#define PROTO_REPORTREQ___C___CCTOR_B__107_0_OFFSET UNITYSDK_OFFSET(0x64E54E0)

namespace Proto
{
	inline static constexpr unsigned int ReportReq___c_TypeDefinitionIndex = 29910;

	class ReportReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ReportReq___c_TypeDefinitionIndex)->GetStaticField(0x148A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__107_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTREQ___C___CCTOR_B__107_0_OFFSET))(this);
		}
	};
}
