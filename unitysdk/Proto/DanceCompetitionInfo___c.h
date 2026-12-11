#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DANCECOMPETITIONINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7442870)
#define PROTO_DANCECOMPETITIONINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74428B0)
#define PROTO_DANCECOMPETITIONINFO___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x74428C0)

namespace Proto
{
	inline static constexpr unsigned int DanceCompetitionInfo___c_TypeDefinitionIndex = 37449;

	class DanceCompetitionInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionInfo___c_TypeDefinitionIndex)->GetStaticField(0x1E038, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
