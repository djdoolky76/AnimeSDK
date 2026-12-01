#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LPAIHEJFDBE_NIHFPLIIKOI_ADPALCGHJPJ_OFFSET UNITYSDK_OFFSET(0x15DB49C0)
#define LPAIHEJFDBE_NIHFPLIIKOI__CTOR_OFFSET UNITYSDK_OFFSET(0x15DB49B0)

inline static constexpr unsigned int LPAIHEJFDBE_NIHFPLIIKOI_TypeDefinitionIndex = 71943;

class LPAIHEJFDBE_NIHFPLIIKOI : public ::System::Object
{
public:
	::System::Int32 KEJOGHGELHA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAIHEJFDBE_NIHFPLIIKOI__CTOR_OFFSET))(this);
	}

	::System::Boolean ADPALCGHJPJ(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPAIHEJFDBE_NIHFPLIIKOI_ADPALCGHJPJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
