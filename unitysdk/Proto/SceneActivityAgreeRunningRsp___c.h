#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYAGREERUNNINGRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x64FC000)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x64FC040)
#define PROTO_SCENEACTIVITYAGREERUNNINGRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x64FC050)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityAgreeRunningRsp___c_TypeDefinitionIndex = 29977;

	class SceneActivityAgreeRunningRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityAgreeRunningRsp___c_TypeDefinitionIndex)->GetStaticField(0x150F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYAGREERUNNINGRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
