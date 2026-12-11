#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EGradeEnum.h"
#include "unitysdk/miHoYo/HYG/GraphEntryOptionData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { template <typename T> class OverrideEnumParameter_1; }

#define MIHOYO_HYG_QUALITYFEATUREENTRY_QUALITYFEATUREOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F040C0)
#define MIHOYO_HYG_QUALITYFEATUREENTRY_QUALITYFEATUREOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9F041C0)
#define MIHOYO_HYG_QUALITYFEATUREENTRY_QUALITYFEATUREOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F041F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureEntry_QualityFeatureOptionData_TypeDefinitionIndex = 23360;

	class QualityFeatureEntry_QualityFeatureOptionData : public ::miHoYo::HYG::GraphEntryOptionData
	{
	public:
		::miHoYo::HYG::OverrideEnumParameter_1<::miHoYo::HYG::EGradeEnum>* level; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREENTRY_QUALITYFEATUREOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREENTRY_QUALITYFEATUREOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREENTRY_QUALITYFEATUREOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
