#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define COKMLNLNGCJ_BNLALKLCLIM_OFFSET UNITYSDK_OFFSET(0x217E5100)
#define COKMLNLNGCJ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x217E50F0)
#define COKMLNLNGCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x217E50E0)

inline static constexpr unsigned int COKMLNLNGCJ_TypeDefinitionIndex = 6975;

class COKMLNLNGCJ : public ::System::Attribute
{
public:
	::System::String* KDGLIEKCDJB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COKMLNLNGCJ__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + COKMLNLNGCJ__CTOR_1_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::String* BNLALKLCLIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + COKMLNLNGCJ_BNLALKLCLIM_OFFSET))(this);
	}
};
