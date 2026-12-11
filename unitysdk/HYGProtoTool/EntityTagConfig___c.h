#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ENTITYTAGCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7375E10)
#define HYGPROTOTOOL_ENTITYTAGCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7375E50)
#define HYGPROTOTOOL_ENTITYTAGCONFIG___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7375E60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityTagConfig___c_TypeDefinitionIndex = 27334;

	class EntityTagConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityTagConfig___c_TypeDefinitionIndex)->GetStaticField(0x1D7C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAGCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAGCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAGCONFIG___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
