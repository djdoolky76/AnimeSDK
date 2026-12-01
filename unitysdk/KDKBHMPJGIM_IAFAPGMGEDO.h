#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDKBHMPJGIM;
class MCMCOLAGFFI;
namespace System { template <typename T> class Action_1; }

#define KDKBHMPJGIM_IAFAPGMGEDO_OJIOBPINICG_OFFSET UNITYSDK_OFFSET(0x1C402E90)
#define KDKBHMPJGIM_IAFAPGMGEDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C402E80)

inline static constexpr unsigned int KDKBHMPJGIM_IAFAPGMGEDO_TypeDefinitionIndex = 39219;

class KDKBHMPJGIM_IAFAPGMGEDO : public ::System::Object
{
public:
	::System::Action_1<::MCMCOLAGFFI*>* FBOBPCBMJCP; // 0x10
	::KDKBHMPJGIM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKBHMPJGIM_IAFAPGMGEDO__CTOR_OFFSET))(this);
	}

	::System::Void OJIOBPINICG(::System::Object* JBJIBJNEPLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KDKBHMPJGIM_IAFAPGMGEDO_OJIOBPINICG_OFFSET))(this, JBJIBJNEPLI);
	}
};
