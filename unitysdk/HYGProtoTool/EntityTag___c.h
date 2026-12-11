#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ENTITYTAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8075650)
#define HYGPROTOTOOL_ENTITYTAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8075690)
#define HYGPROTOTOOL_ENTITYTAG___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x80756A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityTag___c_TypeDefinitionIndex = 40547;

	class EntityTag___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityTag___c_TypeDefinitionIndex)->GetStaticField(0x205B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYTAG___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
