#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HDAJHJHJMOJ_LBHINOLJHKE__CTOR_OFFSET UNITYSDK_OFFSET(0x117404E0)

inline static constexpr unsigned int HDAJHJHJMOJ_LBHINOLJHKE_TypeDefinitionIndex = 42843;

class HDAJHJHJMOJ_LBHINOLJHKE : public ::System::Object
{
public:
	::System::String* DGLGILMPMCH; // 0x10
	::System::Int32 NLKHEDNDFBO; // 0x18

	::System::Void _ctor(::System::Int32 NLKHEDNDFBO, ::System::String* DGLGILMPMCH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + HDAJHJHJMOJ_LBHINOLJHKE__CTOR_OFFSET))(this, NLKHEDNDFBO, DGLGILMPMCH);
	}
};
