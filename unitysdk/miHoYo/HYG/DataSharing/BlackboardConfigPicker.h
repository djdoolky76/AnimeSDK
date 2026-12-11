#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigData; }
namespace miHoYo::HYG::DataSharing { class BlackboardSelectKeyParameterSetting; }
namespace miHoYo::HYG::DataSharing { class SingleBlackboardConfig; }

#define MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGPICKER_ADDBLACKBOARDCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xD142D00)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGPICKER_CREATENEWNOSHARINGKEY_OFFSET UNITYSDK_OFFSET(0xD142A60)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGPICKER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD142BD0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGPICKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD142BC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardConfigPicker_TypeDefinitionIndex = 17417;

	class BlackboardConfigPicker : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardSelectKeyParameterSetting*>* paraKeys; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::DataSharing::SingleBlackboardConfig*>*>* configs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardConfigData*>* noSharingKeys; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGPICKER__CTOR_OFFSET))(this);
		}

		static ::System::String* CreateNewNoSharingKey()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGPICKER_CREATENEWNOSHARINGKEY_OFFSET))();
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGPICKER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigData* AddBlackboardConfigData()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDCONFIGPICKER_ADDBLACKBOARDCONFIGDATA_OFFSET))(this);
		}
	};
}
