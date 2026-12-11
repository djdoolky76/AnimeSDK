#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET_CLEAR_OFFSET UNITYSDK_OFFSET(0xCD5CD10)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET_COMMIT_OFFSET UNITYSDK_OFFSET(0xCD472E0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET_CONTAINS_OFFSET UNITYSDK_OFFSET(0xCD56700)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET_GETDIFF_OFFSET UNITYSDK_OFFSET(0xCD470F0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET_MARKENTERED_OFFSET UNITYSDK_OFFSET(0xCD47010)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCD5DAE0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET__CTOR_OFFSET UNITYSDK_OFFSET(0xCD68380)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_RangeSet_TypeDefinitionIndex = 16173;

	class StarSeaManagerV2_RangeSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _building; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _committed; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET__CTOR_1_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Boolean MarkEntered(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET_MARKENTERED_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void GetDiff(::System::Collections::Generic::List_1<::System::UInt64>* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET_GETDIFF_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Commit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET_COMMIT_OFFSET))(this);
		}

		::System::Boolean Contains(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET_CONTAINS_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_RANGESET_CLEAR_OFFSET))(this);
		}
	};
}
