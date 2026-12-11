#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSFARMINGUTIL_EQUIPFERTFROMBAG_OFFSET UNITYSDK_OFFSET(0x86E99D0)
#define MIHOYO_HYG_LUABRIDGE_CSFARMINGUTIL_GETPESTGUIDSBYPANELGUID_OFFSET UNITYSDK_OFFSET(0x86E9A90)
#define MIHOYO_HYG_LUABRIDGE_CSFARMINGUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x86E9A80)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsFarmingUtil_TypeDefinitionIndex = 19058;

	class CsFarmingUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFARMINGUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void EquipFertFromBag(::System::UInt32 F314B1543DC59912)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFARMINGUTIL_EQUIPFERTFROMBAG_OFFSET))(F314B1543DC59912);
		}

		static ::System::Collections::Generic::List_1<::System::UInt64>* GetPestGuidsByPanelGuid(::System::UInt64 F7D64CD2FDB85810)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSFARMINGUTIL_GETPESTGUIDSBYPANELGUID_OFFSET))(F7D64CD2FDB85810);
		}
	};
}
