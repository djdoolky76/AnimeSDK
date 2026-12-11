#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SPAWNLOCATIONRULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65CBFE0)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65CC020)
#define HYGPROTOTOOL_SPAWNLOCATIONRULE___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x65CC030)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnLocationRule___c_TypeDefinitionIndex = 30489;

	class SpawnLocationRule___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SpawnLocationRule___c_TypeDefinitionIndex)->GetStaticField(0x15370, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNLOCATIONRULE___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
