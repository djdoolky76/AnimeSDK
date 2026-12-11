#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryDisplayType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E0E82C252474EF87;
namespace System { class String; }
namespace miHoYo::HYG { template <typename T> class OverrideEnumParameter_1; }

#define MIHOYO_HYG_BASEENTRYOPTIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xA73C610)
#define MIHOYO_HYG_BASEENTRYOPTIONDATA_GETDESCNAME_OFFSET UNITYSDK_OFFSET(0xA73C270)
#define MIHOYO_HYG_BASEENTRYOPTIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA73C310)
#define MIHOYO_HYG_BASEENTRYOPTIONDATA_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xA73C440)
#define MIHOYO_HYG_BASEENTRYOPTIONDATA_TRYGETSTABLEID_OFFSET UNITYSDK_OFFSET(0xA73C560)
#define MIHOYO_HYG_BASEENTRYOPTIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA73C530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BaseEntryOptionData_TypeDefinitionIndex = 2820;

	class BaseEntryOptionData : public ::System::Object
	{
	public:
		::System::String* descName; // 0x10
		::miHoYo::HYG::ESettingEntryDisplayType displayType; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::OverrideEnumParameter_1<::System::Object*>* OverrideType; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEENTRYOPTIONDATA__CTOR_OFFSET))(this);
		}

		::System::String* GetDescName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEENTRYOPTIONDATA_GETDESCNAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEENTRYOPTIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Override(::E0E82C252474EF87* B594B17403CE3324)
		{
			return ((::System::Void(*)(::PVOID, ::E0E82C252474EF87*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEENTRYOPTIONDATA_OVERRIDE_OFFSET))(this, B594B17403CE3324);
		}

		::System::Boolean TryGetStableId(::System::Int32& B9E75BAB144B30D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEENTRYOPTIONDATA_TRYGETSTABLEID_OFFSET))(this, B9E75BAB144B30D6);
		}

		::System::Boolean Equals(::miHoYo::HYG::BaseEntryOptionData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::BaseEntryOptionData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEENTRYOPTIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
