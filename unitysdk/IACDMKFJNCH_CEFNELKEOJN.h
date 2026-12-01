#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class TitleNMedalTabContext; }

#define IACDMKFJNCH_CEFNELKEOJN_IJCOOPIOMFD_OFFSET UNITYSDK_OFFSET(0x18A20600)
#define IACDMKFJNCH_CEFNELKEOJN__CTOR_OFFSET UNITYSDK_OFFSET(0x18A205F0)

inline static constexpr unsigned int IACDMKFJNCH_CEFNELKEOJN_TypeDefinitionIndex = 52963;

class IACDMKFJNCH_CEFNELKEOJN : public ::System::Object
{
public:
	::MoleMole::TitleNMedalTabContext* JFOCNGJBBPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_CEFNELKEOJN__CTOR_OFFSET))(this);
	}

	::System::Void IJCOOPIOMFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_CEFNELKEOJN_IJCOOPIOMFD_OFFSET))(this);
	}
};
