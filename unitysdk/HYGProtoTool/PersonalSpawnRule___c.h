#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_PERSONALSPAWNRULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F75780)
#define HYGPROTOTOOL_PERSONALSPAWNRULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F757C0)
#define HYGPROTOTOOL_PERSONALSPAWNRULE___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x7F757D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int PersonalSpawnRule___c_TypeDefinitionIndex = 39972;

	class PersonalSpawnRule___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PersonalSpawnRule___c_TypeDefinitionIndex)->GetStaticField(0x20108, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_PERSONALSPAWNRULE___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
