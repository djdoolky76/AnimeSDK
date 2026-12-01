#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBPLKAJFDJN.h"
#include "unitysdk/System/Object.h"

class FJDHFOKIAAH;
class NAHECIKIFHO;

#define ILKMACHAKCN_BBGKIHGKLEI_OFFSET UNITYSDK_OFFSET(0x1F7D5690)
#define ILKMACHAKCN_JEEPLLBJAGM_OFFSET UNITYSDK_OFFSET(0x1F7D57D0)
#define ILKMACHAKCN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F7D5700)
#define ILKMACHAKCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D56F0)

inline static constexpr unsigned int ILKMACHAKCN_TypeDefinitionIndex = 98202;

class ILKMACHAKCN : public ::System::Object
{
public:
	::FJDHFOKIAAH* BPCOEFHKJDL; // 0x10
	::EBPLKAJFDJN AKBKKABHABO; // 0x18
	::NAHECIKIFHO* EIDDPLJIAHD; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILKMACHAKCN__CTOR_OFFSET))(this);
	}

	::EBPLKAJFDJN BBGKIHGKLEI()
	{
		return ((::EBPLKAJFDJN(*)(::PVOID))((::PBYTE)hIl2Cpp + ILKMACHAKCN_BBGKIHGKLEI_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILKMACHAKCN_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void JEEPLLBJAGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILKMACHAKCN_JEEPLLBJAGM_OFFSET))(this);
	}
};
