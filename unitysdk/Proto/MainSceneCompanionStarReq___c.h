#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MAINSCENECOMPANIONSTARREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D21090)
#define PROTO_MAINSCENECOMPANIONSTARREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D210D0)
#define PROTO_MAINSCENECOMPANIONSTARREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6D210E0)

namespace Proto
{
	inline static constexpr unsigned int MainSceneCompanionStarReq___c_TypeDefinitionIndex = 34384;

	class MainSceneCompanionStarReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MainSceneCompanionStarReq___c_TypeDefinitionIndex)->GetStaticField(0x1A8A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAINSCENECOMPANIONSTARREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
