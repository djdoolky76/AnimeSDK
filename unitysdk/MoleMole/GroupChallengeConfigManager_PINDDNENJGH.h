#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LKEAENMAAPN;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_PINDDNENJGH_POMHLDCKHPH_OFFSET UNITYSDK_OFFSET(0x18CCD5F0)
#define MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_PINDDNENJGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18CCD5E0)

namespace MoleMole
{
	inline static constexpr unsigned int GroupChallengeConfigManager_PINDDNENJGH_TypeDefinitionIndex = 67821;

	class GroupChallengeConfigManager_PINDDNENJGH : public ::System::Object
	{
	public:
		::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x10
		::System::Action_1<::LKEAENMAAPN*>* KDIGOLHHNFB; // 0x18
		::System::Single MCNEKGJFPEL; // 0x20
		::System::Int32 IOOINAFEACL; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_PINDDNENJGH__CTOR_OFFSET))(this);
		}

		::System::Void POMHLDCKHPH(::LKEAENMAAPN* HBJOMBHDEDL)
		{
			return ((::System::Void(*)(::PVOID, ::LKEAENMAAPN*))((::PBYTE)hIl2Cpp + MOLEMOLE_GROUPCHALLENGECONFIGMANAGER_PINDDNENJGH_POMHLDCKHPH_OFFSET))(this, HBJOMBHDEDL);
		}
	};
}
