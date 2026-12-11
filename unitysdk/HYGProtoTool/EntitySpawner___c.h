#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ENTITYSPAWNER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6266360)
#define HYGPROTOTOOL_ENTITYSPAWNER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62663A0)
#define HYGPROTOTOOL_ENTITYSPAWNER___C___CCTOR_B__51_0_OFFSET UNITYSDK_OFFSET(0x62663B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntitySpawner___c_TypeDefinitionIndex = 26223;

	class EntitySpawner___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntitySpawner___c_TypeDefinitionIndex)->GetStaticField(0x11DE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__51_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYSPAWNER___C___CCTOR_B__51_0_OFFSET))(this);
		}
	};
}
