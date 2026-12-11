#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_SAVETOSERVERPLAYERMOVENPCEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC7AAD20)
#define HYGPROTOTOOL_CONDITION_SAVETOSERVERPLAYERMOVENPCEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC7AAD40)
#define HYGPROTOTOOL_CONDITION_SAVETOSERVERPLAYERMOVENPCEXTENSION___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0xC7AAD50)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SaveToServerPlayerMoveNPCExtension___c_TypeDefinitionIndex = 14267;

	class SaveToServerPlayerMoveNPCExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SaveToServerPlayerMoveNPCExtension___c_TypeDefinitionIndex)->GetStaticField(0xF8E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERPLAYERMOVENPCEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERPLAYERMOVENPCEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SAVETOSERVERPLAYERMOVENPCEXTENSION___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
