#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65C5FB0)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65C5FF0)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x65C6000)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UnlockReactionInteraction___c_TypeDefinitionIndex = 30478;

	class UnlockReactionInteraction___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UnlockReactionInteraction___c_TypeDefinitionIndex)->GetStaticField(0x15380, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
