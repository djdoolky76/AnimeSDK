#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_SOFTREFERENCE_GET_PATH_OFFSET UNITYSDK_OFFSET(0x13CB4F60)
#define MIHOYO_HYG_SOFTREFERENCE_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x13CB4F70)
#define MIHOYO_HYG_SOFTREFERENCE_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13CB4F50)
#define MIHOYO_HYG_SOFTREFERENCE_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x13CB4F30)
#define MIHOYO_HYG_SOFTREFERENCE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB4F40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SoftReference_TypeDefinitionIndex = 61336;

	class SoftReference : public ::System::Object
	{
	public:
		::System::String* _path; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTREFERENCE__CTOR_OFFSET))(this);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTREFERENCE_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTREFERENCE_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::String* get_path()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTREFERENCE_GET_PATH_OFFSET))(this);
		}

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOFTREFERENCE_ISEMPTY_OFFSET))(this);
		}
	};
}
