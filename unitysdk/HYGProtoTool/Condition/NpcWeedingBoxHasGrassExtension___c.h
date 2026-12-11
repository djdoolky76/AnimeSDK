#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCWEEDINGBOXHASGRASSEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA3E4900)
#define HYGPROTOTOOL_CONDITION_NPCWEEDINGBOXHASGRASSEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA3E4940)
#define HYGPROTOTOOL_CONDITION_NPCWEEDINGBOXHASGRASSEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xA3E4950)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcWeedingBoxHasGrassExtension___c_TypeDefinitionIndex = 24798;

	class NpcWeedingBoxHasGrassExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcWeedingBoxHasGrassExtension___c_TypeDefinitionIndex)->GetStaticField(0xA2B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEEDINGBOXHASGRASSEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEEDINGBOXHASGRASSEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCWEEDINGBOXHASGRASSEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
