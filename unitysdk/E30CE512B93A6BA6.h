#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/EntityEditPermission.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"

namespace miHoYo::HYG { class PlaneManager; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define E30CE512B93A6BA6_A08CE958283A46D2_OFFSET UNITYSDK_OFFSET(0xD07ED00)
#define E30CE512B93A6BA6_A19F5F1A1AB28084_OFFSET UNITYSDK_OFFSET(0xD07E7E0)
#define E30CE512B93A6BA6_B163063B20D272FA_OFFSET UNITYSDK_OFFSET(0xD07EA70)
#define E30CE512B93A6BA6_E857E57F1A38062D_OFFSET UNITYSDK_OFFSET(0xD07EDE0)

inline static constexpr unsigned int E30CE512B93A6BA6_TypeDefinitionIndex = 17108;

class E30CE512B93A6BA6 : public ::System::Object
{
public:
	static ::System::Boolean A19F5F1A1AB28084(::miHoYo::HYG::PlaneManager* E73BEE95B81ABC43, ::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::WorldEdit::Runtime::EntityEditPermission F74DA9D6C6A59D9F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::Entities::EntityManager*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::WorldEdit::Runtime::EntityEditPermission))((::PBYTE)hIl2Cpp + E30CE512B93A6BA6_A19F5F1A1AB28084_OFFSET))(E73BEE95B81ABC43, E2A68BFF96216418, F6F32CF7A4B970B5, F74DA9D6C6A59D9F);
	}

	static ::System::Boolean B163063B20D272FA(::miHoYo::HYG::PlaneManager* E73BEE95B81ABC43, ::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::WorldEdit::Runtime::EntityEditPermission F74DA9D6C6A59D9F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::PlaneManager*, ::miHoYo::HYG::Entities::EntityManager*, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::WorldEdit::Runtime::EntityEditPermission))((::PBYTE)hIl2Cpp + E30CE512B93A6BA6_B163063B20D272FA_OFFSET))(E73BEE95B81ABC43, E2A68BFF96216418, F6F32CF7A4B970B5, F74DA9D6C6A59D9F);
	}

	static ::System::Boolean A08CE958283A46D2(::miHoYo::HYG::ExcelData::BEntityCfg A8159DA8B996FF9B, ::miHoYo::HYG::WorldEdit::Runtime::EntityEditPermission F74DA9D6C6A59D9F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCfg, ::miHoYo::HYG::WorldEdit::Runtime::EntityEditPermission))((::PBYTE)hIl2Cpp + E30CE512B93A6BA6_A08CE958283A46D2_OFFSET))(A8159DA8B996FF9B, F74DA9D6C6A59D9F);
	}

	static ::System::Boolean E857E57F1A38062D(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F6F32CF7A4B970B5, ::miHoYo::HYG::WorldEdit::Runtime::EntityEditPermission F74DA9D6C6A59D9F)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper, ::miHoYo::HYG::WorldEdit::Runtime::EntityEditPermission))((::PBYTE)hIl2Cpp + E30CE512B93A6BA6_E857E57F1A38062D_OFFSET))(F6F32CF7A4B970B5, F74DA9D6C6A59D9F);
	}
};
