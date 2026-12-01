#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FHHEHPCKIAI_OENKHOEOLBN_LDCBOFFPBNL_OFFSET UNITYSDK_OFFSET(0x16032E00)
#define FHHEHPCKIAI_OENKHOEOLBN__CTOR_OFFSET UNITYSDK_OFFSET(0x16032DF0)

inline static constexpr unsigned int FHHEHPCKIAI_OENKHOEOLBN_TypeDefinitionIndex = 95161;

class FHHEHPCKIAI_OENKHOEOLBN : public ::System::Object
{
public:
	::System::String* GEGONBEMIMK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_OENKHOEOLBN__CTOR_OFFSET))(this);
	}

	::System::Void LDCBOFFPBNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_OENKHOEOLBN_LDCBOFFPBNL_OFFSET))(this);
	}
};
