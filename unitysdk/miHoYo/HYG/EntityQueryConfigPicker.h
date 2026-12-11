#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QueryConfigPicker.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/QueryConfigAccessor_1.h"

namespace System { class String; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class EntityQueryConfig; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }

#define MIHOYO_HYG_ENTITYQUERYCONFIGPICKER_GET_BBVARPARAMS_OFFSET UNITYSDK_OFFSET(0xC5E12B0)
#define MIHOYO_HYG_ENTITYQUERYCONFIGPICKER_GET_EQSACCESSOR_OFFSET UNITYSDK_OFFSET(0xC5E1280)
#define MIHOYO_HYG_ENTITYQUERYCONFIGPICKER_GET_QUERYCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xC5E12C0)
#define MIHOYO_HYG_ENTITYQUERYCONFIGPICKER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5E13C0)
#define MIHOYO_HYG_ENTITYQUERYCONFIGPICKER__CTOR_OFFSET UNITYSDK_OFFSET(0xC5E12E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EntityQueryConfigPicker_TypeDefinitionIndex = 13418;

	class EntityQueryConfigPicker : public ::miHoYo::HYG::QueryConfigPicker
	{
	public:
		::miHoYo::JsonPicker_1<::miHoYo::HYG::EntityQueryConfig*>* _eqsAsset; // 0x10
		::miHoYo::HYG::DataSharing::BbVarParams* _bbVarParams; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIGPICKER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::QueryConfigAccessor_1<::miHoYo::HYG::Entities::Entity> get_EqsAccessor()
		{
			return ((::miHoYo::HYG::QueryConfigAccessor_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIGPICKER_GET_EQSACCESSOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BbVarParams* get_BbVarParams()
		{
			return ((::miHoYo::HYG::DataSharing::BbVarParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIGPICKER_GET_BBVARPARAMS_OFFSET))(this);
		}

		::System::String* get_QueryConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIGPICKER_GET_QUERYCONFIGPATH_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYQUERYCONFIGPICKER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
