#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class BedSlot; }

#define BEDSLOTCONFIGHELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0xAF90F70)
#define BEDSLOTCONFIGHELPER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xAF90A30)
#define BEDSLOTCONFIGHELPER_START_OFFSET UNITYSDK_OFFSET(0xAF91010)
#define BEDSLOTCONFIGHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0xAF90ED0)
#define BEDSLOTCONFIGHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xAF90EB0)

inline static constexpr unsigned int BedSlotConfigHelper_TypeDefinitionIndex = 5687;

class BedSlotConfigHelper : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::GameObject* PrefabObject; // 0x20
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BedSlot*>* Slots; // 0x28
	::System::Boolean IsShoingGizmos; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDSLOTCONFIGHELPER__CTOR_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDSLOTCONFIGHELPER_ONDRAWGIZMOS_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDSLOTCONFIGHELPER_UPDATE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDSLOTCONFIGHELPER_AWAKE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDSLOTCONFIGHELPER_START_OFFSET))(this);
	}
};
