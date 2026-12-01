#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEOKEPOHCOB.h"
#include "unitysdk/System/Object.h"

class NICDLBCBAOA;
namespace System { class String; }

#define GGOCCAIKLNB__CTOR_OFFSET UNITYSDK_OFFSET(0x11701D80)

inline static constexpr unsigned int GGOCCAIKLNB_TypeDefinitionIndex = 76468;

class GGOCCAIKLNB : public ::System::Object
{
public:
	::System::String* HBECBIHICJP; // 0x10
	::NICDLBCBAOA* JCFGOCFOPDO; // 0x18
	::BEOKEPOHCOB KHLGBBCGAAP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGOCCAIKLNB__CTOR_OFFSET))(this);
	}
};
