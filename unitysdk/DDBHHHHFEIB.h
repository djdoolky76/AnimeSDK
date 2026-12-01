#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define DDBHHHHFEIB_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x192F2D00)
#define DDBHHHHFEIB_ECMNNEOCPLN_OFFSET UNITYSDK_OFFSET(0x192F2D50)
#define DDBHHHHFEIB_FEJCDDBCFMK_OFFSET UNITYSDK_OFFSET(0x192F2C80)
#define DDBHHHHFEIB_KDOJFBFJMJD_OFFSET UNITYSDK_OFFSET(0x192F2C30)
#define DDBHHHHFEIB_LGCGHCIFFGH_OFFSET UNITYSDK_OFFSET(0x192F2CF0)
#define DDBHHHHFEIB__CTOR_OFFSET UNITYSDK_OFFSET(0x192F2CE0)

inline static constexpr unsigned int DDBHHHHFEIB_TypeDefinitionIndex = 59109;

class DDBHHHHFEIB : public ::System::Object
{
public:
	// static const ::System::String* OKNNALGLFMA; // 0x0
	// static const ::System::String* OLAMCNDLFDE; // 0x0
	::System::Action* GIHHKPPMNHE; // 0x10
	::System::Boolean _AGPGGHECNJN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBHHHHFEIB__CTOR_OFFSET))(this);
	}

	::System::Void KDOJFBFJMJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBHHHHFEIB_KDOJFBFJMJD_OFFSET))(this);
	}

	::System::Void FEJCDDBCFMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBHHHHFEIB_FEJCDDBCFMK_OFFSET))(this);
	}

	::System::Boolean LGCGHCIFFGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBHHHHFEIB_LGCGHCIFFGH_OFFSET))(this);
	}

	::System::Void CLGJDFILACJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDBHHHHFEIB_CLGJDFILACJ_OFFSET))(this);
	}

	::System::Void ECMNNEOCPLN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDBHHHHFEIB_ECMNNEOCPLN_OFFSET))(this, HNKPIJBBEMN);
	}
};
