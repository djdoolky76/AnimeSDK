#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define GNDIEIKGJIN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x210D8E40)
#define GNDIEIKGJIN__CTOR_2_OFFSET UNITYSDK_OFFSET(0x210D8E50)
#define GNDIEIKGJIN__CTOR_OFFSET UNITYSDK_OFFSET(0x210D8E30)

inline static constexpr unsigned int GNDIEIKGJIN_TypeDefinitionIndex = 29779;

class GNDIEIKGJIN : public ::System::Attribute
{
public:
	::System::Type* GPDBGFIALBF; // 0x10
	::System::Boolean IFKLAMPDINK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDIEIKGJIN__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNDIEIKGJIN__CTOR_1_OFFSET))(this, GBKFBFNDLCL);
	}

	::System::Void _ctor_2(::System::Boolean GBKFBFNDLCL, ::System::Type* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Type*))((::PBYTE)hIl2Cpp + GNDIEIKGJIN__CTOR_2_OFFSET))(this, GBKFBFNDLCL, FMFNCMCILOL);
	}
};
