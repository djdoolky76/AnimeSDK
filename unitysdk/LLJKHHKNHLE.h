#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMDIDNNNFJ;

#define LLJKHHKNHLE_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x13604710)
#define LLJKHHKNHLE__CTOR_OFFSET UNITYSDK_OFFSET(0x13604790)

inline static constexpr unsigned int LLJKHHKNHLE_TypeDefinitionIndex = 77308;

class LLJKHHKNHLE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJKHHKNHLE__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::AFMDIDNNNFJ* BIEMAHMEEOM, ::AFMDIDNNNFJ* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::AFMDIDNNNFJ*, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + LLJKHHKNHLE_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
