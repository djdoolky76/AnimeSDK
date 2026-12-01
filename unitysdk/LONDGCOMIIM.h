#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHLPDHACFHM.h"
#include "unitysdk/System/Object.h"

class OAPMDKDJGCH;
namespace System { class String; }

#define LONDGCOMIIM_COMPARETO_OFFSET UNITYSDK_OFFSET(0x12E6F900)
#define LONDGCOMIIM__CTOR_OFFSET UNITYSDK_OFFSET(0x12E6F970)

inline static constexpr unsigned int LONDGCOMIIM_TypeDefinitionIndex = 92101;

class LONDGCOMIIM : public ::System::Object
{
public:
	::System::String* JDGAJDADFBL; // 0x10
	::OAPMDKDJGCH* AIFAODELAAG; // 0x18
	::System::Int32 BNGHIAIJFOJ; // 0x20
	::System::Boolean BJNFOKNPJFG; // 0x24
	::System::Boolean IOMFNOGIODK; // 0x25
	::System::Boolean MJJMECLJPDC; // 0x26
	::System::Byte _padding0[0x1];
	::CHLPDHACFHM PKHKPBLHCIE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LONDGCOMIIM__CTOR_OFFSET))(this);
	}

	::System::Int32 CompareTo(::LONDGCOMIIM* AKKLNKEOECJ)
	{
		return ((::System::Int32(*)(::PVOID, ::LONDGCOMIIM*))((::PBYTE)hIl2Cpp + LONDGCOMIIM_COMPARETO_OFFSET))(this, AKKLNKEOECJ);
	}
};
