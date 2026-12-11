#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UGC::Region { class RegionStreamingProfileDesc; }
namespace miHoYo::HYG::UGC::Region { class RegionStreamingTierPreset; }

#define MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_A49ED9EE3A6FDB62_OFFSET UNITYSDK_OFFSET(0xA0098C0)
#define MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_ACC9E68A28093A07_OFFSET UNITYSDK_OFFSET(0xA00B5A0)
#define MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_B52CF737EF295925_OFFSET UNITYSDK_OFFSET(0xA00A4B0)
#define MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_BE27585DD467A802_OFFSET UNITYSDK_OFFSET(0xA009690)
#define MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_FC0BA278EBAE21F3_OFFSET UNITYSDK_OFFSET(0xA0097B0)
#define MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_FC1A32C38D88519C_OFFSET UNITYSDK_OFFSET(0xA00A4A0)
#define MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_FCB0E2C5BC750AD5_OFFSET UNITYSDK_OFFSET(0xA0096A0)
#define MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xA009510)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int GlobalRegionStreamingSettings_TypeDefinitionIndex = 23667;

	class GlobalRegionStreamingSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionStreamingTierPreset*>* tierPresets; // 0x18
		::System::String* defaultProfileId; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionStreamingProfileDesc*>* profiles; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionStreamingTierPreset*>* BE27585DD467A802()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionStreamingTierPreset*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_BE27585DD467A802_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* FCB0E2C5BC750AD5()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_FCB0E2C5BC750AD5_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* FC0BA278EBAE21F3()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_FC0BA278EBAE21F3_OFFSET))(this);
		}

		static ::System::Void A49ED9EE3A6FDB62(::miHoYo::HYG::UGC::Region::RegionStreamingProfileDesc* A647DED12DEDADCB, ::System::Collections::Generic::HashSet_1<::System::String*>* AA68B3209D9EB677, ::System::Collections::Generic::List_1<::System::String*>* A0A9837F9A2B1E0E)
		{
			return ((::System::Void(*)(::miHoYo::HYG::UGC::Region::RegionStreamingProfileDesc*, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_A49ED9EE3A6FDB62_OFFSET))(A647DED12DEDADCB, AA68B3209D9EB677, A0A9837F9A2B1E0E);
		}

		::System::String* FC1A32C38D88519C()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_FC1A32C38D88519C_OFFSET))(this);
		}

		::System::Void B52CF737EF295925(::System::Collections::Generic::List_1<::System::String*>* A0A9837F9A2B1E0E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_B52CF737EF295925_OFFSET))(this, A0A9837F9A2B1E0E);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionStreamingProfileDesc*>* ACC9E68A28093A07()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::Region::RegionStreamingProfileDesc*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_GLOBALREGIONSTREAMINGSETTINGS_ACC9E68A28093A07_OFFSET))(this);
		}
	};
}
