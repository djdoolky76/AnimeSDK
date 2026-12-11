#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPLOADIMAGEHASHSYNCREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x692B2A0)
#define PROTO_UPLOADIMAGEHASHSYNCREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x692B2E0)
#define PROTO_UPLOADIMAGEHASHSYNCREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x692B2F0)

namespace Proto
{
	inline static constexpr unsigned int UploadImageHashSyncReq___c_TypeDefinitionIndex = 32217;

	class UploadImageHashSyncReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UploadImageHashSyncReq___c_TypeDefinitionIndex)->GetStaticField(0x18538, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADIMAGEHASHSYNCREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
