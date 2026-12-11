#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_ENTITYEDITORDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x815D120)
#define HYGPROTOTOOL_ENTITYEDITORDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x815D160)
#define HYGPROTOTOOL_ENTITYEDITORDATA___C___CCTOR_B__69_0_OFFSET UNITYSDK_OFFSET(0x815D170)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityEditorData___c_TypeDefinitionIndex = 27895;

	class EntityEditorData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityEditorData___c_TypeDefinitionIndex)->GetStaticField(0x20968, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__69_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ENTITYEDITORDATA___C___CCTOR_B__69_0_OFFSET))(this);
		}
	};
}
