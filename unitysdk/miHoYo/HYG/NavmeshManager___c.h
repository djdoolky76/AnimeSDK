#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define MIHOYO_HYG_NAVMESHMANAGER___C__BUILDNAVMESHLINKCOROUTINE_B__49_0_OFFSET UNITYSDK_OFFSET(0xB0E6800)
#define MIHOYO_HYG_NAVMESHMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0E67D0)
#define MIHOYO_HYG_NAVMESHMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB0E67F0)
#define MIHOYO_HYG_NAVMESHMANAGER___C__LOADNAVMESHLINKFROMCACHE_B__50_0_OFFSET UNITYSDK_OFFSET(0xB0E6830)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager___c_TypeDefinitionIndex = 6258;

	class NavmeshManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager___c_TypeDefinitionIndex)->GetStaticField(0xBB00, 2);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet___9__50_0()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager___c_TypeDefinitionIndex)->GetStaticField(0xBB08, 2);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet___9__49_0()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NavmeshManager___c_TypeDefinitionIndex)->GetStaticField(0xBB10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _BuildNavmeshLinkCoroutine_b__49_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER___C__BUILDNAVMESHLINKCOROUTINE_B__49_0_OFFSET))(this);
		}

		::System::Boolean _LoadNavMeshLinkFromCache_b__50_0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER___C__LOADNAVMESHLINKFROMCACHE_B__50_0_OFFSET))(this);
		}
	};
}
