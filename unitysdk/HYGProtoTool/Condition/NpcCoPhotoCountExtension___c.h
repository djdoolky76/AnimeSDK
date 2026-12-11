#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCCOPHOTOCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9FF3F40)
#define HYGPROTOTOOL_CONDITION_NPCCOPHOTOCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9FF3F60)
#define HYGPROTOTOOL_CONDITION_NPCCOPHOTOCOUNTEXTENSION___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x9FF3F70)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcCoPhotoCountExtension___c_TypeDefinitionIndex = 23629;

	class NpcCoPhotoCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcCoPhotoCountExtension___c_TypeDefinitionIndex)->GetStaticField(0x9630, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCCOPHOTOCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCCOPHOTOCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCCOPHOTOCOUNTEXTENSION___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
