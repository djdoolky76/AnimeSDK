#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82A0860)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82A0880)
#define HYGPROTOTOOL_GETSCENEBYPLAYERSELF___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x82A0890)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GetSceneByPlayerSelf___c_TypeDefinitionIndex = 28612;

	class GetSceneByPlayerSelf___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GetSceneByPlayerSelf___c_TypeDefinitionIndex)->GetStaticField(0x21020, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYPLAYERSELF___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
