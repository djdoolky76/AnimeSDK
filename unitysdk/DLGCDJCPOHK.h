#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLGCDJCPOHK_CKJJDMIHEMG.h"
#include "unitysdk/DLGCDJCPOHK_MJLNOIIAJJP.h"
#include "unitysdk/System/Object.h"

#define DLGCDJCPOHK__CTOR_OFFSET UNITYSDK_OFFSET(0x18BBC410)

inline static constexpr unsigned int DLGCDJCPOHK_TypeDefinitionIndex = 92095;

class DLGCDJCPOHK : public ::System::Object
{
public:
	::System::Boolean AEOBDJLEKPM; // 0x10
	::System::Boolean JOJIOMEKPAL; // 0x11
	::System::Byte _padding0[0x2];
	::DLGCDJCPOHK_MJLNOIIAJJP EJPMJMBJFOJ; // 0x14
	::DLGCDJCPOHK_CKJJDMIHEMG ANACLPBBPEG; // 0x18
	::System::Int32 DHMJEDCAJMO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGCDJCPOHK__CTOR_OFFSET))(this);
	}
};
