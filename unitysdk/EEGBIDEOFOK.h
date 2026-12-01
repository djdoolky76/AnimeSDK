#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEONKCOKNDO.h"
#include "unitysdk/JIHNMPLKPMC.h"

namespace System { class String; }

#define EEGBIDEOFOK_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x144552C0)
#define EEGBIDEOFOK_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x14455090)
#define EEGBIDEOFOK__CTOR_OFFSET UNITYSDK_OFFSET(0x14455080)

inline static constexpr unsigned int EEGBIDEOFOK_TypeDefinitionIndex = 73541;

class EEGBIDEOFOK : public ::LEONKCOKNDO
{
public:
	::System::Void _ctor(::Il2CppArray<::JIHNMPLKPMC>* OIFCIKADJAG, ::Il2CppArray<::System::String*>* DBDKFHALPEP)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JIHNMPLKPMC>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + EEGBIDEOFOK__CTOR_OFFSET))(this, OIFCIKADJAG, DBDKFHALPEP);
	}

	::System::Void PPGIHGCCHAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGBIDEOFOK_PPGIHGCCHAC_OFFSET))(this);
	}

	::System::Void AHFIGGJBDOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEGBIDEOFOK_AHFIGGJBDOC_OFFSET))(this);
	}
};
