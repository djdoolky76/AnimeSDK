#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BIPIFEPMKPM_IBMGINKOFLK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BIPIFEPMKPM_DEBOBHAICIP_JBCJIDIAHKB_OFFSET UNITYSDK_OFFSET(0x140161B0)
#define BIPIFEPMKPM_DEBOBHAICIP_PFPMAKONKMB_OFFSET UNITYSDK_OFFSET(0x14016270)
#define BIPIFEPMKPM_DEBOBHAICIP__CTOR_OFFSET UNITYSDK_OFFSET(0x140161A0)

inline static constexpr unsigned int BIPIFEPMKPM_DEBOBHAICIP_TypeDefinitionIndex = 63538;

class BIPIFEPMKPM_DEBOBHAICIP : public ::System::Object
{
public:
	::BIPIFEPMKPM_IBMGINKOFLK* JOKIHLJDNPP; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* BNJJCBIIKEJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_DEBOBHAICIP__CTOR_OFFSET))(this);
	}

	::System::Void JBCJIDIAHKB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_DEBOBHAICIP_JBCJIDIAHKB_OFFSET))(this);
	}

	::System::Void PFPMAKONKMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPIFEPMKPM_DEBOBHAICIP_PFPMAKONKMB_OFFSET))(this);
	}
};
