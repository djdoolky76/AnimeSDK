#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_COMMONSPAWNCONDITION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62C4380)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62C43C0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x62C43D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CommonSpawnCondition___c_TypeDefinitionIndex = 26443;

	class CommonSpawnCondition___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CommonSpawnCondition___c_TypeDefinitionIndex)->GetStaticField(0x11D98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
