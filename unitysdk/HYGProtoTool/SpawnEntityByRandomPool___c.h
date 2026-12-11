#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D4B380)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D4B3C0)
#define HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6D4B3D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnEntityByRandomPool___c_TypeDefinitionIndex = 34482;

	class SpawnEntityByRandomPool___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SpawnEntityByRandomPool___c_TypeDefinitionIndex)->GetStaticField(0x1A6E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNENTITYBYRANDOMPOOL___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
