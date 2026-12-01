#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace MoleMole { class RoleAvatarIconConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_CONFIGROLEAVATARICON__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8F1F00)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigRoleAvatarIcon_TypeDefinitionIndex = 79920;

	class ConfigRoleAvatarIcon : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::RoleAvatarIconConfig*>* Configs; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGROLEAVATARICON__CTOR_OFFSET))(this);
		}
	};
}
