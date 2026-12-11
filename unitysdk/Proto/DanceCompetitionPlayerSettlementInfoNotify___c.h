#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6619080)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66190C0)
#define PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x66190D0)

namespace Proto
{
	inline static constexpr unsigned int DanceCompetitionPlayerSettlementInfoNotify___c_TypeDefinitionIndex = 30712;

	class DanceCompetitionPlayerSettlementInfoNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionPlayerSettlementInfoNotify___c_TypeDefinitionIndex)->GetStaticField(0x159A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERSETTLEMENTINFONOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
