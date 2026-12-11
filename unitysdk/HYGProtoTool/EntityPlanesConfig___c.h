#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ENTITYPLANESCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E21EE0)
#define HYGPROTOTOOL_ENTITYPLANESCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E21F20)
#define HYGPROTOTOOL_ENTITYPLANESCONFIG___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7E21F30)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityPlanesConfig___c_TypeDefinitionIndex = 39444;

	class EntityPlanesConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityPlanesConfig___c_TypeDefinitionIndex)->GetStaticField(0x1F8A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYPLANESCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYPLANESCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYPLANESCONFIG___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
