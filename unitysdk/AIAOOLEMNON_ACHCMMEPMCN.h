#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AIAOOLEMNON_ACHCMMEPMCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1578A440)

inline static constexpr unsigned int AIAOOLEMNON_ACHCMMEPMCN_TypeDefinitionIndex = 55436;

class AIAOOLEMNON_ACHCMMEPMCN : public ::System::Object
{
public:
	::System::String* COLGGBKFMPH; // 0x10
	::System::UInt32 INDAOIGJAOO; // 0x18

	::System::Void _ctor(::System::UInt32 FPKAHLPGPBG, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + AIAOOLEMNON_ACHCMMEPMCN__CTOR_OFFSET))(this, FPKAHLPGPBG, NEMKIJAJPDC);
	}
};
