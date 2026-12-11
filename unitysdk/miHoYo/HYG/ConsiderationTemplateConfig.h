#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class Consideration; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_CONSIDERATIONTEMPLATECONFIG_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xB2EFBC0)
#define MIHOYO_HYG_CONSIDERATIONTEMPLATECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2EFBD0)
#define MIHOYO_HYG_CONSIDERATIONTEMPLATECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB2EFCE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConsiderationTemplateConfig_TypeDefinitionIndex = 7072;

	class ConsiderationTemplateConfig : public ::System::Object
	{
	public:
		// static const ::System::String* ConfigDir; // 0x0
		// static const ::System::String* ConfigAssetDir; // 0x0
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* bbConfig; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Consideration*>* considerations; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONTEMPLATECONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONTEMPLATECONFIG_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONSIDERATIONTEMPLATECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
