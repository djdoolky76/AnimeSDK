#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/WwiseEventGuid.h"

namespace Newtonsoft::Json { class JsonReader; }
namespace Newtonsoft::Json { class JsonSerializer; }
namespace Newtonsoft::Json { class JsonWriter; }
namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUIDJSONCONVERTER_READJSON_OFFSET UNITYSDK_OFFSET(0x8EB9470)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUIDJSONCONVERTER_WRITEJSON_OFFSET UNITYSDK_OFFSET(0x8EB9760)
#define MIHOYO_HYG_ENTITIES_WWISEEVENTGUIDJSONCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB9750)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WwiseEventGuidJsonConverter_TypeDefinitionIndex = 21702;

	class WwiseEventGuidJsonConverter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUIDJSONCONVERTER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::WwiseEventGuid ReadJson(::Newtonsoft::Json::JsonReader* E7463CBF5EA2F720, ::System::Type* EB78034AE57B0C88, ::miHoYo::HYG::Entities::WwiseEventGuid A5394212C9FF18F2, ::System::Boolean F59B70B24FF3C90D, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::miHoYo::HYG::Entities::WwiseEventGuid(*)(::PVOID, ::Newtonsoft::Json::JsonReader*, ::System::Type*, ::miHoYo::HYG::Entities::WwiseEventGuid, ::System::Boolean, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUIDJSONCONVERTER_READJSON_OFFSET))(this, E7463CBF5EA2F720, EB78034AE57B0C88, A5394212C9FF18F2, F59B70B24FF3C90D, EC51B32D2808D557);
		}

		::System::Void WriteJson(::Newtonsoft::Json::JsonWriter* B206610914361C19, ::miHoYo::HYG::Entities::WwiseEventGuid E195662459BB85EA, ::Newtonsoft::Json::JsonSerializer* EC51B32D2808D557)
		{
			return ((::System::Void(*)(::PVOID, ::Newtonsoft::Json::JsonWriter*, ::miHoYo::HYG::Entities::WwiseEventGuid, ::Newtonsoft::Json::JsonSerializer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_WWISEEVENTGUIDJSONCONVERTER_WRITEJSON_OFFSET))(this, B206610914361C19, E195662459BB85EA, EC51B32D2808D557);
		}
	};
}
