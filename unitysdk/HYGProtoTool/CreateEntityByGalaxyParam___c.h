#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATEENTITYBYGALAXYPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F961F0)
#define HYGPROTOTOOL_CREATEENTITYBYGALAXYPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F96230)
#define HYGPROTOTOOL_CREATEENTITYBYGALAXYPARAM___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x7F96240)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateEntityByGalaxyParam___c_TypeDefinitionIndex = 40052;

	class CreateEntityByGalaxyParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateEntityByGalaxyParam___c_TypeDefinitionIndex)->GetStaticField(0x200D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYGALAXYPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYGALAXYPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYGALAXYPARAM___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}
