#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_AISYSTEMBASE_GET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xA0CAAE0)
#define MIHOYO_HYG_AI_AISYSTEMBASE_SET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xA0CAB00)
#define MIHOYO_HYG_AI_AISYSTEMBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0CAAF0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AISystemBase_TypeDefinitionIndex = 2666;

	class AISystemBase : public ::System::Object
	{
	public:
		::System::String* _ProfileName_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AISYSTEMBASE__CTOR_OFFSET))(this);
		}

		::System::String* get_ProfileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AISYSTEMBASE_GET_PROFILENAME_OFFSET))(this);
		}

		::System::Void set_ProfileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AISYSTEMBASE_SET_PROFILENAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
