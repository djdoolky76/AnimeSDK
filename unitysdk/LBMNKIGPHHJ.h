#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCICFIKAIJJ.h"

namespace System { class String; }

#define LBMNKIGPHHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1652C7E0)

inline static constexpr unsigned int LBMNKIGPHHJ_TypeDefinitionIndex = 66158;

class LBMNKIGPHHJ : public ::DCICFIKAIJJ
{
public:
	::System::String* CIEJAABEKNE; // 0x28
	::System::String* KNBGDABCODN; // 0x30
	::System::String* AENDPEGMMNM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMNKIGPHHJ__CTOR_OFFSET))(this);
	}
};
