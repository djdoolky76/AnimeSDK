#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Dyeing { class MatPropertyValue; }
namespace miHoYo::HYG::Dyeing { class MaterialKeywordValue; }
namespace miHoYo::HYG::Dyeing { class MaterialParameterValue; }
namespace miHoYo::HYG::Dyeing { class MaterialSlotLocator; }

#define MIHOYO_HYG_DYEING_MATERIALCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4634F0)
#define MIHOYO_HYG_DYEING_MATERIALCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD4634E0)

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int MaterialConfig_TypeDefinitionIndex = 18547;

	class MaterialConfig : public ::System::Object
	{
	public:
		::System::String* matName; // 0x10
		::miHoYo::HYG::Dyeing::MaterialSlotLocator* matSlot; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::MatPropertyValue*>* matProperties; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::MaterialParameterValue*>* materialParams; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::MaterialKeywordValue*>* materialKeywords; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATERIALCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYEING_MATERIALCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
