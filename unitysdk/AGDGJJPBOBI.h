#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGDGJJPBOBI_PFDGGLMBOKL.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AGDGJJPBOBI__CTOR_OFFSET UNITYSDK_OFFSET(0x14B18760)

inline static constexpr unsigned int AGDGJJPBOBI_TypeDefinitionIndex = 46743;

class AGDGJJPBOBI : public ::System::Object
{
public:
	::System::String* BDMMLPBOEJD; // 0x10
	::System::Boolean ABJCHAKOOIA; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 ODMGPKAFKMN; // 0x1C
	::AGDGJJPBOBI_PFDGGLMBOKL HGABJHJAJDC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGDGJJPBOBI__CTOR_OFFSET))(this);
	}
};
