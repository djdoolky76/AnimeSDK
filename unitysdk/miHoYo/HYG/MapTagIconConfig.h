#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MapIconConfig.h"
#include "unitysdk/miHoYo/HYG/MapIconConfig_LocatorType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_MAPTAGICONCONFIG_GETLOCATORTYPE_OFFSET UNITYSDK_OFFSET(0xB0C45B0)
#define MIHOYO_HYG_MAPTAGICONCONFIG_GETMINIMODELFORSIZE_OFFSET UNITYSDK_OFFSET(0xB0C4180)
#define MIHOYO_HYG_MAPTAGICONCONFIG_GETTAGDEPTH_OFFSET UNITYSDK_OFFSET(0xB0C4330)
#define MIHOYO_HYG_MAPTAGICONCONFIG_GET_DEFAULTNAME_OFFSET UNITYSDK_OFFSET(0xB0C4580)
#define MIHOYO_HYG_MAPTAGICONCONFIG_GET_TAG_OFFSET UNITYSDK_OFFSET(0xB0C4550)
#define MIHOYO_HYG_MAPTAGICONCONFIG_GET_USEADAPTIVESIZE_OFFSET UNITYSDK_OFFSET(0xB0C4570)
#define MIHOYO_HYG_MAPTAGICONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C40D0)
#define MIHOYO_HYG_MAPTAGICONCONFIG___IFIXBASEPROXY_GETLOCATORTYPE_OFFSET UNITYSDK_OFFSET(0xB0C4560)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapTagIconConfig_TypeDefinitionIndex = 6221;

	class MapTagIconConfig : public ::miHoYo::HYG::MapIconConfig
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag _tag; // 0x90
		::miHoYo::HYG::MapIconConfig_LocatorType _locatorType; // 0x94
		::System::Boolean _useAdaptiveSize; // 0x98
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Object*>* _sizeModelEntries; // 0xA0
		::System::Int32 _cachedTagDepth; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPTAGICONCONFIG__CTOR_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetMiniModelForSize(::UnityEngine::Vector2Int F79519E2BF183ED7)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPTAGICONCONFIG_GETMINIMODELFORSIZE_OFFSET))(this, F79519E2BF183ED7);
		}

		::System::Int32 GetTagDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPTAGICONCONFIG_GETTAGDEPTH_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_Tag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPTAGICONCONFIG_GET_TAG_OFFSET))(this);
		}

		::miHoYo::HYG::MapIconConfig_LocatorType __iFixBaseProxy_GetLocatorType()
		{
			return ((::miHoYo::HYG::MapIconConfig_LocatorType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPTAGICONCONFIG___IFIXBASEPROXY_GETLOCATORTYPE_OFFSET))(this);
		}

		::System::Boolean get_UseAdaptiveSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPTAGICONCONFIG_GET_USEADAPTIVESIZE_OFFSET))(this);
		}

		::System::String* get_DefaultName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPTAGICONCONFIG_GET_DEFAULTNAME_OFFSET))(this);
		}

		::miHoYo::HYG::MapIconConfig_LocatorType GetLocatorType()
		{
			return ((::miHoYo::HYG::MapIconConfig_LocatorType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPTAGICONCONFIG_GETLOCATORTYPE_OFFSET))(this);
		}
	};
}
