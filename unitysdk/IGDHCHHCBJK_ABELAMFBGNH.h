#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

class MCNHNCBOFMK;

#define IGDHCHHCBJK_ABELAMFBGNH_OOPFDMDFKFJ_OFFSET UNITYSDK_OFFSET(0x166C0940)
#define IGDHCHHCBJK_ABELAMFBGNH__CTOR_OFFSET UNITYSDK_OFFSET(0x166C0930)

inline static constexpr unsigned int IGDHCHHCBJK_ABELAMFBGNH_TypeDefinitionIndex = 51094;

class IGDHCHHCBJK_ABELAMFBGNH : public ::System::Object
{
public:
	::MCNHNCBOFMK* GPCBILFGOIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDHCHHCBJK_ABELAMFBGNH__CTOR_OFFSET))(this);
	}

	::System::Boolean OOPFDMDFKFJ(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean> CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>))((::PBYTE)hIl2Cpp + IGDHCHHCBJK_ABELAMFBGNH_OOPFDMDFKFJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
