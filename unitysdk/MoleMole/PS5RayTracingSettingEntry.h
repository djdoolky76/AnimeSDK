#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/MoleMole/EnumSettingEntry.h"

class EHLOFPIDOGL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_PS5RAYTRACINGSETTINGENTRY_GETDEFAULTINDEX_OFFSET UNITYSDK_OFFSET(0x1B5AE140)
#define MOLEMOLE_PS5RAYTRACINGSETTINGENTRY_GETSETTINGCONTROLUNIT_OFFSET UNITYSDK_OFFSET(0x1B5AE0C0)
#define MOLEMOLE_PS5RAYTRACINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x1B5AE0B0)
#define MOLEMOLE_PS5RAYTRACINGSETTINGENTRY_GET__ISHIDEDEFAULTINDEX_OFFSET UNITYSDK_OFFSET(0x1B5AE0A0)
#define MOLEMOLE_PS5RAYTRACINGSETTINGENTRY_ISDEFAULTENABLED_OFFSET UNITYSDK_OFFSET(0x1B5AE240)
#define MOLEMOLE_PS5RAYTRACINGSETTINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5AE5C0)
#define MOLEMOLE_PS5RAYTRACINGSETTINGENTRY___BASE_GETDEFAULTINDEX_OFFSET UNITYSDK_OFFSET(0x1B5AE660)
#define MOLEMOLE_PS5RAYTRACINGSETTINGENTRY___BASE_GETSETTINGCONTROLUNIT_OFFSET UNITYSDK_OFFSET(0x1B5AE6F0)

namespace MoleMole
{
	inline static constexpr unsigned int PS5RayTracingSettingEntry_TypeDefinitionIndex = 45213;

	class PS5RayTracingSettingEntry : public ::MoleMole::EnumSettingEntry
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* DefaultEnablePerformanceKeyList; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PS5RAYTRACINGSETTINGENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean get__isHideDefaultIndex()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PS5RAYTRACINGSETTINGENTRY_GET__ISHIDEDEFAULTINDEX_OFFSET))(this);
		}

		::KOMHJMBIHHL get_SettingContentType()
		{
			return ((::KOMHJMBIHHL(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PS5RAYTRACINGSETTINGENTRY_GET_SETTINGCONTENTTYPE_OFFSET))(this);
		}

		::EHLOFPIDOGL* GetSettingControlUnit()
		{
			return ((::EHLOFPIDOGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PS5RAYTRACINGSETTINGENTRY_GETSETTINGCONTROLUNIT_OFFSET))(this);
		}

		::System::Int32 GetDefaultIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PS5RAYTRACINGSETTINGENTRY_GETDEFAULTINDEX_OFFSET))(this);
		}

		::System::Boolean IsDefaultEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PS5RAYTRACINGSETTINGENTRY_ISDEFAULTENABLED_OFFSET))(this);
		}

		::System::Int32 __base_GetDefaultIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PS5RAYTRACINGSETTINGENTRY___BASE_GETDEFAULTINDEX_OFFSET))(this);
		}

		::EHLOFPIDOGL* __base_GetSettingControlUnit()
		{
			return ((::EHLOFPIDOGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_PS5RAYTRACINGSETTINGENTRY___BASE_GETSETTINGCONTROLUNIT_OFFSET))(this);
		}
	};
}
