#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KDKBHMPJGIM;
class MCMCOLAGFFI;
namespace System { template <typename T> class Action_1; }

#define KDKBHMPJGIM_BJIIFFCKIPK_AOCAOKDMKAF_OFFSET UNITYSDK_OFFSET(0x1C402CE0)
#define KDKBHMPJGIM_BJIIFFCKIPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C402CD0)

inline static constexpr unsigned int KDKBHMPJGIM_BJIIFFCKIPK_TypeDefinitionIndex = 39218;

class KDKBHMPJGIM_BJIIFFCKIPK : public ::System::Object
{
public:
	::KDKBHMPJGIM* FNBOEMNMCMG; // 0x10
	::System::Action_1<::MCMCOLAGFFI*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKBHMPJGIM_BJIIFFCKIPK__CTOR_OFFSET))(this);
	}

	::System::Void AOCAOKDMKAF(::System::Object* JBJIBJNEPLI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KDKBHMPJGIM_BJIIFFCKIPK_AOCAOKDMKAF_OFFSET))(this, JBJIBJNEPLI);
	}
};
