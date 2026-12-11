#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MaterialPropertySetter_SplitScreenMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/ScreenRectRegion.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class BB92A0E9AECD7448_E35361908BD62259;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define MATERIALPROPERTYSETTER_BINDENTITY_OFFSET UNITYSDK_OFFSET(0xBD7D1A0)
#define MATERIALPROPERTYSETTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBD7CFB0)
#define MATERIALPROPERTYSETTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBD7CA80)
#define MATERIALPROPERTYSETTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBD7D100)
#define MATERIALPROPERTYSETTER_SENDCLEAR_OFFSET UNITYSDK_OFFSET(0xBD7C960)
#define MATERIALPROPERTYSETTER_TOREGION_OFFSET UNITYSDK_OFFSET(0xBD7CB20)
#define MATERIALPROPERTYSETTER_TRYGETBOUNDENTITY_OFFSET UNITYSDK_OFFSET(0xBD7C760)
#define MATERIALPROPERTYSETTER_TRYSYNC_OFFSET UNITYSDK_OFFSET(0xBD7CC90)
#define MATERIALPROPERTYSETTER_UPDATEATTACHEDMATERIALS_OFFSET UNITYSDK_OFFSET(0xBD7D2D0)
#define MATERIALPROPERTYSETTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBD7CBC0)
#define MATERIALPROPERTYSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xBD7D420)

inline static constexpr unsigned int MaterialPropertySetter_TypeDefinitionIndex = 10703;

class MaterialPropertySetter : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* renderers; // 0x20
	::MaterialPropertySetter_SplitScreenMode splitScreenMode; // 0x28
	::System::Byte _padding0[0x4];
	::System::UInt64 _entityGuid; // 0x30
	::System::Boolean _applied; // 0x38
	::System::Byte _padding1[0x3];
	::MaterialPropertySetter_SplitScreenMode _appliedMode; // 0x3C
	::BB92A0E9AECD7448_E35361908BD62259* _genericWriter; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER__CTOR_OFFSET))(this);
	}

	::System::Boolean TryGetBoundEntity(::miHoYo::HYG::Entities::Entity& EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER_TRYGETBOUNDENTITY_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void SendClear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER_SENDCLEAR_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER_ONDISABLE_OFFSET))(this);
	}

	static ::UnityEngine::ScreenRectRegion ToRegion(::MaterialPropertySetter_SplitScreenMode AD0883B4E44D676B)
	{
		return ((::UnityEngine::ScreenRectRegion(*)(::MaterialPropertySetter_SplitScreenMode))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER_TOREGION_OFFSET))(AD0883B4E44D676B);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER_UPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER_ONDESTROY_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER_ONENABLE_OFFSET))(this);
	}

	::System::Void TrySync()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER_TRYSYNC_OFFSET))(this);
	}

	::System::Void BindEntity(::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER_BINDENTITY_OFFSET))(this, FFD02C3754DD2B09);
	}

	::System::Void UpdateAttachedMaterials()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MATERIALPROPERTYSETTER_UPDATEATTACHEDMATERIALS_OFFSET))(this);
	}
};
