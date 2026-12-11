#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_DATA_AUTOINCREMENTVALUE_CLONE_OFFSET UNITYSDK_OFFSET(0x146D1320)
#define SYSTEM_DATA_AUTOINCREMENTVALUE_GET_AUTO_OFFSET UNITYSDK_OFFSET(0x146D1440)
#define SYSTEM_DATA_AUTOINCREMENTVALUE_SET_AUTO_OFFSET UNITYSDK_OFFSET(0x146D1450)
#define SYSTEM_DATA_AUTOINCREMENTVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x14670630)

namespace System::Data
{
	inline static constexpr unsigned int AutoIncrementValue_TypeDefinitionIndex = 53942;

	class AutoIncrementValue : public ::System::Object
	{
	public:
		::System::Boolean _Auto_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTVALUE__CTOR_OFFSET))(this);
		}

		::System::Data::AutoIncrementValue* Clone()
		{
			return ((::System::Data::AutoIncrementValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTVALUE_CLONE_OFFSET))(this);
		}

		::System::Boolean get_Auto()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTVALUE_GET_AUTO_OFFSET))(this);
		}

		::System::Void set_Auto(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_AUTOINCREMENTVALUE_SET_AUTO_OFFSET))(this, E195662459BB85EA);
		}
	};
}
