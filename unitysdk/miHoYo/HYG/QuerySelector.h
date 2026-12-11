#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/QuerySelector_QueryCountSelectorType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG { class QueryContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_QUERYSELECTOR_GETCOUNT_OFFSET UNITYSDK_OFFSET(0x85A64E0)
#define MIHOYO_HYG_QUERYSELECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85A6600)
#define MIHOYO_HYG_QUERYSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x85A6750)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QuerySelector_TypeDefinitionIndex = 90;

	class QuerySelector : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* count; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* randomCvar; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* percent; // 0x20
		::miHoYo::HYG::QuerySelector_QueryCountSelectorType selectorType; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Int32 GetCount(::System::Int32 E5CFD9123B8D1489, ::miHoYo::HYG::QueryContext* B3A520062982CAA4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::QueryContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYSELECTOR_GETCOUNT_OFFSET))(this, E5CFD9123B8D1489, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYSELECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
