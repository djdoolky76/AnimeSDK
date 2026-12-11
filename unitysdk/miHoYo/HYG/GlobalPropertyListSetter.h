#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_GLOBALPROPERTYLISTSETTER_UPDATEPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB7EF400)
#define MIHOYO_HYG_GLOBALPROPERTYLISTSETTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB7EF360)
#define MIHOYO_HYG_GLOBALPROPERTYLISTSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xB7EF340)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GlobalPropertyListSetter_TypeDefinitionIndex = 8973;

	class GlobalPropertyListSetter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* properties; // 0x20
		::System::Boolean autoUpdate; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALPROPERTYLISTSETTER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALPROPERTYLISTSETTER_UPDATE_OFFSET))(this);
		}

		::System::Void UpdateProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GLOBALPROPERTYLISTSETTER_UPDATEPROPERTIES_OFFSET))(this);
		}
	};
}
