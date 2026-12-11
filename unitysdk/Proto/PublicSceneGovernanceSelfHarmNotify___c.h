#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x642CD00)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x642CD40)
#define PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x642CD50)

namespace Proto
{
	inline static constexpr unsigned int PublicSceneGovernanceSelfHarmNotify___c_TypeDefinitionIndex = 29617;

	class PublicSceneGovernanceSelfHarmNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PublicSceneGovernanceSelfHarmNotify___c_TypeDefinitionIndex)->GetStaticField(0x13F88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PUBLICSCENEGOVERNANCESELFHARMNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
