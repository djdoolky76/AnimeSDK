#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ECOGLOBEDONATEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67EF1B0)
#define PROTO_ECOGLOBEDONATEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67EF1F0)
#define PROTO_ECOGLOBEDONATEDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x67EF200)

namespace Proto
{
	inline static constexpr unsigned int EcoglobeDonateData___c_TypeDefinitionIndex = 26621;

	class EcoglobeDonateData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EcoglobeDonateData___c_TypeDefinitionIndex)->GetStaticField(0x16FC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
