#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DANCECOMPETITIONPLAYERINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72A3290)
#define PROTO_DANCECOMPETITIONPLAYERINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72A32D0)
#define PROTO_DANCECOMPETITIONPLAYERINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x72A32E0)

namespace Proto
{
	inline static constexpr unsigned int DanceCompetitionPlayerInfo___c_TypeDefinitionIndex = 36874;

	class DanceCompetitionPlayerInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionPlayerInfo___c_TypeDefinitionIndex)->GetStaticField(0x1D5E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONPLAYERINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
