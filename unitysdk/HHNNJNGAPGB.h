#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HHNNJNGAPGB_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x178C92C0)
#define HHNNJNGAPGB_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x178C92B0)
#define HHNNJNGAPGB__CTOR_OFFSET UNITYSDK_OFFSET(0x178C92A0)

inline static constexpr unsigned int HHNNJNGAPGB_TypeDefinitionIndex = 69363;

class HHNNJNGAPGB : public ::System::Object
{
public:
	::System::Object* _JCPLBGHLPFD_k__BackingField; // 0x10
	::System::String* _MDNHADKELMM_k__BackingField; // 0x18

	::System::Void _ctor(::System::String* GJAIDBBKNBF, ::System::Object* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + HHNNJNGAPGB__CTOR_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNNJNGAPGB_KIEBBDMAFLO_OFFSET))(this);
	}

	::System::Object* JNMNEFIEEOA()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNNJNGAPGB_JNMNEFIEEOA_OFFSET))(this);
	}
};
