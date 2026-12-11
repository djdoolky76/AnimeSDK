#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CREATURETANKCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E623F0)
#define HYGPROTOTOOL_CREATURETANKCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E62430)
#define HYGPROTOTOOL_CREATURETANKCONFIG___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x7E62440)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreatureTankConfig___c_TypeDefinitionIndex = 27426;

	class CreatureTankConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreatureTankConfig___c_TypeDefinitionIndex)->GetStaticField(0x1FB18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATURETANKCONFIG___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
