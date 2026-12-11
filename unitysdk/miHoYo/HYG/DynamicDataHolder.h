#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_DYNAMICDATAHOLDER_INITWITHBINARYCONTENT_OFFSET UNITYSDK_OFFSET(0x74CF2E0)
#define MIHOYO_HYG_DYNAMICDATAHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0x74CF380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DynamicDataHolder_TypeDefinitionIndex = 37777;

	class DynamicDataHolder : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICDATAHOLDER__CTOR_OFFSET))(this);
		}

		::System::Void InitWithBinaryContent(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICDATAHOLDER_INITWITHBINARYCONTENT_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
