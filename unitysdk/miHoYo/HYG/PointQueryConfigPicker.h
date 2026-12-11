#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QueryConfigPicker.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/QueryConfigAccessor_1.h"

namespace System { class String; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }

#define MIHOYO_HYG_POINTQUERYCONFIGPICKER_GET_BBVARPARAMS_OFFSET UNITYSDK_OFFSET(0xB448400)
#define MIHOYO_HYG_POINTQUERYCONFIGPICKER_GET_PQSACCESSOR_OFFSET UNITYSDK_OFFSET(0xB448410)
#define MIHOYO_HYG_POINTQUERYCONFIGPICKER_GET_QUERYCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xB448520)
#define MIHOYO_HYG_POINTQUERYCONFIGPICKER__CTOR_OFFSET UNITYSDK_OFFSET(0xB448440)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PointQueryConfigPicker_TypeDefinitionIndex = 889;

	class PointQueryConfigPicker : public ::miHoYo::HYG::QueryConfigPicker
	{
	public:
		::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* _pqsAsset; // 0x10
		::miHoYo::HYG::DataSharing::BbVarParams* _bbVarParams; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIGPICKER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BbVarParams* get_BbVarParams()
		{
			return ((::miHoYo::HYG::DataSharing::BbVarParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIGPICKER_GET_BBVARPARAMS_OFFSET))(this);
		}

		::miHoYo::HYG::QueryConfigAccessor_1<::UnityEngine::Vector3> get_PqsAccessor()
		{
			return ((::miHoYo::HYG::QueryConfigAccessor_1<::UnityEngine::Vector3>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIGPICKER_GET_PQSACCESSOR_OFFSET))(this);
		}

		::System::String* get_QueryConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTQUERYCONFIGPICKER_GET_QUERYCONFIGPATH_OFFSET))(this);
		}
	};
}
