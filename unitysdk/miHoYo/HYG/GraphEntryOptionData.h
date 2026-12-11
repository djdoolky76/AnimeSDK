#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseEntryOptionData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E0E82C252474EF87;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class BaseQualityFeature; }

#define MIHOYO_HYG_GRAPHENTRYOPTIONDATA_APPLY_OFFSET UNITYSDK_OFFSET(0xBD1E520)
#define MIHOYO_HYG_GRAPHENTRYOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD1EA60)
#define MIHOYO_HYG_GRAPHENTRYOPTIONDATA_INITQUALITYFEATURES_OFFSET UNITYSDK_OFFSET(0xBD1E6D0)
#define MIHOYO_HYG_GRAPHENTRYOPTIONDATA_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xBD1E930)
#define MIHOYO_HYG_GRAPHENTRYOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBCD2A20)
#define MIHOYO_HYG_GRAPHENTRYOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD1EA50)
#define MIHOYO_HYG_GRAPHENTRYOPTIONDATA___IFIXBASEPROXY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xBD1EB60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphEntryOptionData_TypeDefinitionIndex = 10550;

	class GraphEntryOptionData : public ::miHoYo::HYG::BaseEntryOptionData
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::miHoYo::HYG::BaseQualityFeature*>*>* QualityFeatures; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::BaseQualityFeature*>* _qualityFeatures; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHENTRYOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHENTRYOPTIONDATA_APPLY_OFFSET))(this);
		}

		::System::Void Override(::E0E82C252474EF87* B594B17403CE3324)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHENTRYOPTIONDATA_OVERRIDE_OFFSET))(this, B594B17403CE3324);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHENTRYOPTIONDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHENTRYOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void InitQualityFeatures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHENTRYOPTIONDATA_INITQUALITYFEATURES_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Override(::E0E82C252474EF87* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHENTRYOPTIONDATA___IFIXBASEPROXY_OVERRIDE_OFFSET))(this, BB578268137759BE);
		}
	};
}
