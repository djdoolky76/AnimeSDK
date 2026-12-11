#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STELLARSEAENCOUNTERDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70F25E0)
#define PROTO_STELLARSEAENCOUNTERDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70F2620)
#define PROTO_STELLARSEAENCOUNTERDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x70F2630)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaEncounterData___c_TypeDefinitionIndex = 35865;

	class StellarSeaEncounterData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaEncounterData___c_TypeDefinitionIndex)->GetStaticField(0x1C7D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEAENCOUNTERDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
