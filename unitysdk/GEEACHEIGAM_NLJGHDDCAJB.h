#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GEEACHEIGAM;
class MMBBJPKNCOJ;
namespace System { class Action; }

#define GEEACHEIGAM_NLJGHDDCAJB_MAOJLAJPPJL_OFFSET UNITYSDK_OFFSET(0x16078D10)
#define GEEACHEIGAM_NLJGHDDCAJB__CTOR_OFFSET UNITYSDK_OFFSET(0x160786B0)

inline static constexpr unsigned int GEEACHEIGAM_NLJGHDDCAJB_TypeDefinitionIndex = 92572;

class GEEACHEIGAM_NLJGHDDCAJB : public ::System::Object
{
public:
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x10
	::GEEACHEIGAM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEACHEIGAM_NLJGHDDCAJB__CTOR_OFFSET))(this);
	}

	::System::Void MAOJLAJPPJL(::System::Boolean GDNNCNNHOIB, ::System::Int32 ELOALDMDPBH, ::System::Action* MONHCODJJOC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + GEEACHEIGAM_NLJGHDDCAJB_MAOJLAJPPJL_OFFSET))(this, GDNNCNNHOIB, ELOALDMDPBH, MONHCODJJOC);
	}
};
