#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/SceneEffect.h"

namespace System { class String; }

#define MIHOYO_HYG_HYGPROTOTOOL_BATCHUPDATEENTITY_GET_RAWDATAPATH_OFFSET UNITYSDK_OFFSET(0xAF06E90)
#define MIHOYO_HYG_HYGPROTOTOOL_BATCHUPDATEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xAF06E80)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int BatchUpdateEntity_TypeDefinitionIndex = 692;

	class BatchUpdateEntity : public ::miHoYo::HYG::HYGProtoTool::SceneEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_BATCHUPDATEENTITY__CTOR_OFFSET))(this);
		}

		static ::System::String* get_rawDataPath()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_BATCHUPDATEENTITY_GET_RAWDATAPATH_OFFSET))();
		}
	};
}
