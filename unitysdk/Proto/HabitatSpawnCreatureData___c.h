#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_HABITATSPAWNCREATUREDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F6BD70)
#define PROTO_HABITATSPAWNCREATUREDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6BDB0)
#define PROTO_HABITATSPAWNCREATUREDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7F6BDC0)

namespace Proto
{
	inline static constexpr unsigned int HabitatSpawnCreatureData___c_TypeDefinitionIndex = 39951;

	class HabitatSpawnCreatureData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HabitatSpawnCreatureData___c_TypeDefinitionIndex)->GetStaticField(0x201B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HABITATSPAWNCREATUREDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
