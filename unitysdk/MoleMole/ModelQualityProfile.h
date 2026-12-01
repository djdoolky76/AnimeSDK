#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GraphicSettingProfileBase.h"
#include "unitysdk/MoleMole/GraphicSettingProfileType.h"

class KMPACFLKCAF;
namespace MoleMole { class GraphicSettingProfileContextBase; }
namespace MoleMole { class ModelQualityProfileContext; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_MODELQUALITYPROFILE_CONTAINSKEY_OFFSET UNITYSDK_OFFSET(0x12AB3D40)
#define MOLEMOLE_MODELQUALITYPROFILE_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0x12AB3E80)
#define MOLEMOLE_MODELQUALITYPROFILE_GETGRAPHICPROFILECONTEXTBYKEY_OFFSET UNITYSDK_OFFSET(0x12AB3C60)
#define MOLEMOLE_MODELQUALITYPROFILE_GETGRAPHICPROFILEPROCESSOR_OFFSET UNITYSDK_OFFSET(0x12AB3E00)
#define MOLEMOLE_MODELQUALITYPROFILE_GET_GRAPHICPROFILETYPE_OFFSET UNITYSDK_OFFSET(0x12AB3C50)
#define MOLEMOLE_MODELQUALITYPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x12AB3FA0)
#define MOLEMOLE_MODELQUALITYPROFILE___BASE_CONTAINSKEY_OFFSET UNITYSDK_OFFSET(0x12AB4030)
#define MOLEMOLE_MODELQUALITYPROFILE___BASE_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0x12AB40C0)
#define MOLEMOLE_MODELQUALITYPROFILE___BASE_GETGRAPHICPROFILEPROCESSOR_OFFSET UNITYSDK_OFFSET(0x12AB4150)

namespace MoleMole
{
	inline static constexpr unsigned int ModelQualityProfile_TypeDefinitionIndex = 91936;

	class ModelQualityProfile : public ::MoleMole::GraphicSettingProfileBase
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::ModelQualityProfileContext*>* ModelQualityContextDict; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELQUALITYPROFILE__CTOR_OFFSET))(this);
		}

		::MoleMole::GraphicSettingProfileType get_GraphicProfileType()
		{
			return ((::MoleMole::GraphicSettingProfileType(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELQUALITYPROFILE_GET_GRAPHICPROFILETYPE_OFFSET))(this);
		}

		::MoleMole::ModelQualityProfileContext* GetGraphicProfileContextByKey(::System::String* key)
		{
			return ((::MoleMole::ModelQualityProfileContext*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELQUALITYPROFILE_GETGRAPHICPROFILECONTEXTBYKEY_OFFSET))(this, key);
		}

		::System::Boolean ContainsKey(::System::String* key)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELQUALITYPROFILE_CONTAINSKEY_OFFSET))(this, key);
		}

		::KMPACFLKCAF* GetGraphicProfileProcessor()
		{
			return ((::KMPACFLKCAF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELQUALITYPROFILE_GETGRAPHICPROFILEPROCESSOR_OFFSET))(this);
		}

		::MoleMole::GraphicSettingProfileContextBase* GetContext(::System::String* key)
		{
			return ((::MoleMole::GraphicSettingProfileContextBase*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELQUALITYPROFILE_GETCONTEXT_OFFSET))(this, key);
		}

		::System::Boolean __base_ContainsKey(::System::String* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELQUALITYPROFILE___BASE_CONTAINSKEY_OFFSET))(this, P0);
		}

		::MoleMole::GraphicSettingProfileContextBase* __base_GetContext(::System::String* P0)
		{
			return ((::MoleMole::GraphicSettingProfileContextBase*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELQUALITYPROFILE___BASE_GETCONTEXT_OFFSET))(this, P0);
		}

		::KMPACFLKCAF* __base_GetGraphicProfileProcessor()
		{
			return ((::KMPACFLKCAF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MODELQUALITYPROFILE___BASE_GETGRAPHICPROFILEPROCESSOR_OFFSET))(this);
		}
	};
}
