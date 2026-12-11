#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOADATABASERECORD_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0xCCE8ED0)
#define MIHOYO_HYG_DOANIMATION_DOADATABASERECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xCCE8EC0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOADatabaseRecord_TypeDefinitionIndex = 16033;

	class DOADatabaseRecord : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::System::UInt64 ulongKey; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASERECORD__CTOR_OFFSET))(this);
		}

		::System::String* get_FileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOADATABASERECORD_GET_FILENAME_OFFSET))(this);
		}
	};
}
