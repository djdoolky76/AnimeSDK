#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SCENEBURYITEMTOPITREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F57920)
#define PROTO_SCENEBURYITEMTOPITREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F57960)
#define PROTO_SCENEBURYITEMTOPITREQ___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x7F57970)

namespace Proto
{
	inline static constexpr unsigned int SceneBuryItemToPitReq___c_TypeDefinitionIndex = 39905;

	class SceneBuryItemToPitReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneBuryItemToPitReq___c_TypeDefinitionIndex)->GetStaticField(0x20270, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBURYITEMTOPITREQ___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
