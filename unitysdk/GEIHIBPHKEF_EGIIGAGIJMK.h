#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define GEIHIBPHKEF_EGIIGAGIJMK_LKAGENOMCMN_OFFSET UNITYSDK_OFFSET(0x17E03130)
#define GEIHIBPHKEF_EGIIGAGIJMK_MIFLJAEEGFG_OFFSET UNITYSDK_OFFSET(0x17E03120)
#define GEIHIBPHKEF_EGIIGAGIJMK__CTOR_OFFSET UNITYSDK_OFFSET(0x17E03110)

inline static constexpr unsigned int GEIHIBPHKEF_EGIIGAGIJMK_TypeDefinitionIndex = 62509;

class GEIHIBPHKEF_EGIIGAGIJMK : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_EGIIGAGIJMK__CTOR_OFFSET))(this);
	}

	::System::Void MIFLJAEEGFG(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_EGIIGAGIJMK_MIFLJAEEGFG_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void LKAGENOMCMN(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_EGIIGAGIJMK_LKAGENOMCMN_OFFSET))(this, MKNHOOEHMHI);
	}
};
