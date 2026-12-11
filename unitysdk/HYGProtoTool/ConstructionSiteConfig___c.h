#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x673C030)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x673C070)
#define HYGPROTOTOOL_CONSTRUCTIONSITECONFIG___C___CCTOR_B__86_0_OFFSET UNITYSDK_OFFSET(0x673C080)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ConstructionSiteConfig___c_TypeDefinitionIndex = 31341;

	class ConstructionSiteConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConstructionSiteConfig___c_TypeDefinitionIndex)->GetStaticField(0x164B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__86_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONSTRUCTIONSITECONFIG___C___CCTOR_B__86_0_OFFSET))(this);
		}
	};
}
