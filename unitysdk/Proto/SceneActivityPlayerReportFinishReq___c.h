#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8238C00)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8238C40)
#define PROTO_SCENEACTIVITYPLAYERREPORTFINISHREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x8238C50)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerReportFinishReq___c_TypeDefinitionIndex = 28403;

	class SceneActivityPlayerReportFinishReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerReportFinishReq___c_TypeDefinitionIndex)->GetStaticField(0x20F80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERREPORTFINISHREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
