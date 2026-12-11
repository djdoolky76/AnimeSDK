#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSFURNITUREUTIL_BROADCASTTOOLTABLEFINISHED_OFFSET UNITYSDK_OFFSET(0xB989DB0)
#define MIHOYO_HYG_LUABRIDGE_CSFURNITUREUTIL_GETENTITIESONFURNITUREPLANE_OFFSET UNITYSDK_OFFSET(0xB989C50)
#define MIHOYO_HYG_LUABRIDGE_CSFURNITUREUTIL_GETENTITYLOADVALUE_OFFSET UNITYSDK_OFFSET(0xB989D00)
#define MIHOYO_HYG_LUABRIDGE_CSFURNITUREUTIL_ISENTITYSITTING_OFFSET UNITYSDK_OFFSET(0xB989BA0)
#define MIHOYO_HYG_LUABRIDGE_CSFURNITUREUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB989E60)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsFurnitureUtil_TypeDefinitionIndex = 958;

	class CsFurnitureUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFURNITUREUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsEntitySitting(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFURNITUREUTIL_ISENTITYSITTING_OFFSET))(FACD45542242DFC4);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* GetEntitiesOnFurniturePlane(::System::UInt64 F8D3D993D7831D3D)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFURNITUREUTIL_GETENTITIESONFURNITUREPLANE_OFFSET))(F8D3D993D7831D3D);
		}

		static ::System::Single GetEntityLoadValue(::System::UInt64 FFD02C3754DD2B09)
		{
			return ((::System::Single(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFURNITUREUTIL_GETENTITYLOADVALUE_OFFSET))(FFD02C3754DD2B09);
		}

		static ::System::Void BroadcastToolTableFinished()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFURNITUREUTIL_BROADCASTTOOLTABLEFINISHED_OFFSET))();
		}
	};
}
