#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_CONFIGIDTYPEKEYINDEXDICT__CTOR_OFFSET UNITYSDK_OFFSET(0xC283AA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigIdTypeKeyIndexDict_TypeDefinitionIndex = 12114;

	class ConfigIdTypeKeyIndexDict : public ::System::Object
	{
	public:
		::System::String* typeName; // 0x10
		::System::UInt64 maxIndex; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::UInt64>* keyIndexMap; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGIDTYPEKEYINDEXDICT__CTOR_OFFSET))(this);
		}
	};
}
