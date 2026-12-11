#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLAYERAVATARACTIONEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB4832C0)
#define HYGPROTOTOOL_CONDITION_PLAYERAVATARACTIONEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB4832E0)
#define HYGPROTOTOOL_CONDITION_PLAYERAVATARACTIONEXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xB4832F0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlayerAvatarActionExtension___c_TypeDefinitionIndex = 7506;

	class PlayerAvatarActionExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerAvatarActionExtension___c_TypeDefinitionIndex)->GetStaticField(0xC470, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERAVATARACTIONEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERAVATARACTIONEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLAYERAVATARACTIONEXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
