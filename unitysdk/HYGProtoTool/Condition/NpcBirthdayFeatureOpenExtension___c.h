#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCBIRTHDAYFEATUREOPENEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB463B00)
#define HYGPROTOTOOL_CONDITION_NPCBIRTHDAYFEATUREOPENEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB463B40)
#define HYGPROTOTOOL_CONDITION_NPCBIRTHDAYFEATUREOPENEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xB463B50)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcBirthdayFeatureOpenExtension___c_TypeDefinitionIndex = 935;

	class NpcBirthdayFeatureOpenExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcBirthdayFeatureOpenExtension___c_TypeDefinitionIndex)->GetStaticField(0xC3C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCBIRTHDAYFEATUREOPENEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCBIRTHDAYFEATUREOPENEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCBIRTHDAYFEATUREOPENEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
