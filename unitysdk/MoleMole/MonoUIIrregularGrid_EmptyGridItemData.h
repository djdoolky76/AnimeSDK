#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"

#define MOLEMOLE_MONOUIIRREGULARGRID_EMPTYGRIDITEMDATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x18D0DEF0)
#define MOLEMOLE_MONOUIIRREGULARGRID_EMPTYGRIDITEMDATA_GET_RECT_OFFSET UNITYSDK_OFFSET(0x18D0DED0)
#define MOLEMOLE_MONOUIIRREGULARGRID_EMPTYGRIDITEMDATA_SET_RECT_OFFSET UNITYSDK_OFFSET(0x18D0DEE0)
#define MOLEMOLE_MONOUIIRREGULARGRID_EMPTYGRIDITEMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x18D0DF00)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid_EmptyGridItemData_TypeDefinitionIndex = 56606;

	class MonoUIIrregularGrid_EmptyGridItemData : public ::System::Object
	{
	public:
		::UnityEngine::RectInt _Rect_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_EMPTYGRIDITEMDATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectInt get_Rect()
		{
			return ((::UnityEngine::RectInt(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_EMPTYGRIDITEMDATA_GET_RECT_OFFSET))(this);
		}

		::System::Void set_Rect(::UnityEngine::RectInt value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_EMPTYGRIDITEMDATA_SET_RECT_OFFSET))(this, value);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID_EMPTYGRIDITEMDATA_GET_ISEMPTY_OFFSET))(this);
		}
	};
}
