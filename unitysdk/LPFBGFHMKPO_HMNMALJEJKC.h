#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define LPFBGFHMKPO_HMNMALJEJKC_ELDMPHFDNLE_OFFSET UNITYSDK_OFFSET(0x14DCC3D0)
#define LPFBGFHMKPO_HMNMALJEJKC__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCC3C0)

inline static constexpr unsigned int LPFBGFHMKPO_HMNMALJEJKC_TypeDefinitionIndex = 53514;

class LPFBGFHMKPO_HMNMALJEJKC : public ::System::Object
{
public:
	::System::String* MJEPEHONHAB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HMNMALJEJKC__CTOR_OFFSET))(this);
	}

	::System::Void ELDMPHFDNLE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_HMNMALJEJKC_ELDMPHFDNLE_OFFSET))(this);
	}
};
