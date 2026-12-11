#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x723FC60)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND___C__CTOR_OFFSET UNITYSDK_OFFSET(0x723FCA0)
#define HYGPROTOTOOL_SPAWNSTELLARSEAISLAND___C___CCTOR_B__44_0_OFFSET UNITYSDK_OFFSET(0x723FCB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnStellarSeaIsland___c_TypeDefinitionIndex = 36656;

	class SpawnStellarSeaIsland___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SpawnStellarSeaIsland___c_TypeDefinitionIndex)->GetStaticField(0x1D1E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__44_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNSTELLARSEAISLAND___C___CCTOR_B__44_0_OFFSET))(this);
		}
	};
}
