#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GraphEntryOptionData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace miHoYo::HYG { template <typename T> class OverrideEnumParameter_1; }

#define MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9CB150)
#define MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYOPTIONDATA_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xB9CB090)
#define MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB9CB050)
#define MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB9CB260)
#define MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xB9CB250)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DLSSQualityEntry_DLSSQualityOptionData_TypeDefinitionIndex = 1076;

	class DLSSQualityEntry_DLSSQualityOptionData : public ::miHoYo::HYG::GraphEntryOptionData
	{
	public:
		::miHoYo::HYG::OverrideEnumParameter_1<::System::Object*>* dlssMode; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetStableId(::System::Int32& B9E75BAB144B30D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYOPTIONDATA_TRYGETSTABLEID_OFFSET))(this, B9E75BAB144B30D6);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean __iFixBaseProxy_TryGetStableId(::System::Int32& BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYOPTIONDATA___IFIXBASEPROXY_TRYGETSTABLEID_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DLSSQUALITYENTRY_DLSSQUALITYOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
