#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
template <typename T> class BIENKJPKGKB_1;

#define CHGHFCCBELN_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x17BD6E10)
#define CHGHFCCBELN__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD6DA0)

inline static constexpr unsigned int CHGHFCCBELN_TypeDefinitionIndex = 95761;

class CHGHFCCBELN
{
public:
	::System::Void _ctor(::System::String* OAHILGOKIIP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHGHFCCBELN__CTOR_OFFSET))(this, OAHILGOKIIP);
	}

	::BIENKJPKGKB_1<::System::Int32>* FCMCFAJKCED(::System::String* CEGMOFLOJJP)
	{
		return ((::BIENKJPKGKB_1<::System::Int32>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CHGHFCCBELN_FCMCFAJKCED_OFFSET))(this, CEGMOFLOJJP);
	}
};
