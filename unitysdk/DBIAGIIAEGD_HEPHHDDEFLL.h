#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADPCOLIIIGI;
class DBIAGIIAEGD_KEKOKBNPIEG;

#define DBIAGIIAEGD_HEPHHDDEFLL_EODKMBOIMMJ_OFFSET UNITYSDK_OFFSET(0x18F8B970)
#define DBIAGIIAEGD_HEPHHDDEFLL__CTOR_OFFSET UNITYSDK_OFFSET(0x18F8B960)

inline static constexpr unsigned int DBIAGIIAEGD_HEPHHDDEFLL_TypeDefinitionIndex = 43933;

class DBIAGIIAEGD_HEPHHDDEFLL : public ::System::Object
{
public:
	::DBIAGIIAEGD_KEKOKBNPIEG* JOKIHLJDNPP; // 0x10
	::ADPCOLIIIGI* ADDBDPODGMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_HEPHHDDEFLL__CTOR_OFFSET))(this);
	}

	::System::Void EODKMBOIMMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAGIIAEGD_HEPHHDDEFLL_EODKMBOIMMJ_OFFSET))(this);
	}
};
