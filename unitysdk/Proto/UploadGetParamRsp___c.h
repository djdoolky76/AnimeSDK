#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPLOADGETPARAMRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C43160)
#define PROTO_UPLOADGETPARAMRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C431A0)
#define PROTO_UPLOADGETPARAMRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x6C431B0)

namespace Proto
{
	inline static constexpr unsigned int UploadGetParamRsp___c_TypeDefinitionIndex = 33852;

	class UploadGetParamRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UploadGetParamRsp___c_TypeDefinitionIndex)->GetStaticField(0x1A058, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPLOADGETPARAMRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
