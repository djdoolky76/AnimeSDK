#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHCIEONKHMN;
namespace System { class String; }

#define KCJIPNCNOCE_LFMPHNEOKGL_KEAJOCBPMDE_OFFSET UNITYSDK_OFFSET(0x14AC0F00)
#define KCJIPNCNOCE_LFMPHNEOKGL__CTOR_OFFSET UNITYSDK_OFFSET(0x14AC0EF0)

inline static constexpr unsigned int KCJIPNCNOCE_LFMPHNEOKGL_TypeDefinitionIndex = 74763;

class KCJIPNCNOCE_LFMPHNEOKGL : public ::System::Object
{
public:
	::System::String* NEMKIJAJPDC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJIPNCNOCE_LFMPHNEOKGL__CTOR_OFFSET))(this);
	}

	::NHCIEONKHMN* KEAJOCBPMDE(::System::String* KAMCFBCHGHE)
	{
		return ((::NHCIEONKHMN*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KCJIPNCNOCE_LFMPHNEOKGL_KEAJOCBPMDE_OFFSET))(this, KAMCFBCHGHE);
	}
};
