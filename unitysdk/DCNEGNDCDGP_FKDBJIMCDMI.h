#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCNEGNDCDGP;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define DCNEGNDCDGP_FKDBJIMCDMI_JGAOJPCLBEP_OFFSET UNITYSDK_OFFSET(0x15BA09D0)
#define DCNEGNDCDGP_FKDBJIMCDMI__CTOR_OFFSET UNITYSDK_OFFSET(0x15B9FC10)

inline static constexpr unsigned int DCNEGNDCDGP_FKDBJIMCDMI_TypeDefinitionIndex = 72960;

class DCNEGNDCDGP_FKDBJIMCDMI : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* DAIKIPNOLAM; // 0x10
	::System::Action* KBICFOBIOJC; // 0x18
	::DCNEGNDCDGP* FNBOEMNMCMG; // 0x20
	::System::Single HNADDAHLIFJ; // 0x28
	::System::Single BKIKGKLNNNJ; // 0x2C
	::System::Single MFJMIBCGLCO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNEGNDCDGP_FKDBJIMCDMI__CTOR_OFFSET))(this);
	}

	::System::Void JGAOJPCLBEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCNEGNDCDGP_FKDBJIMCDMI_JGAOJPCLBEP_OFFSET))(this);
	}
};
