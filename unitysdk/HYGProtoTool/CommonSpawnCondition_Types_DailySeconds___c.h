#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_DAILYSECONDS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62C42F0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_DAILYSECONDS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62C4330)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_DAILYSECONDS___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x62C4340)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CommonSpawnCondition_Types_DailySeconds___c_TypeDefinitionIndex = 26439;

	class CommonSpawnCondition_Types_DailySeconds___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CommonSpawnCondition_Types_DailySeconds___c_TypeDefinitionIndex)->GetStaticField(0x11DB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_DAILYSECONDS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_DAILYSECONDS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_DAILYSECONDS___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
