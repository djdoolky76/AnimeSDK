#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETDISPLAYACHIEVEMENTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C73CA0)
#define PROTO_SETDISPLAYACHIEVEMENTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C73CE0)
#define PROTO_SETDISPLAYACHIEVEMENTREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6C73CF0)

namespace Proto
{
	inline static constexpr unsigned int SetDisplayAchievementReq___c_TypeDefinitionIndex = 33994;

	class SetDisplayAchievementReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetDisplayAchievementReq___c_TypeDefinitionIndex)->GetStaticField(0x1A480, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETDISPLAYACHIEVEMENTREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
