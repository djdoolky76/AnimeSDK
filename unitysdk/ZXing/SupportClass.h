#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ZXING_SUPPORTCLASS_TOBINARYSTRING_OFFSET UNITYSDK_OFFSET(0x153D1F60)

namespace ZXing
{
	inline static constexpr unsigned int SupportClass_TypeDefinitionIndex = 58780;

	class SupportClass : public ::System::Object
	{
	public:
		static ::System::String* ToBinaryString(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + ZXING_SUPPORTCLASS_TOBINARYSTRING_OFFSET))(EFF1A49B2A0B062F);
		}
	};
}
