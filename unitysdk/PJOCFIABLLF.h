#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEONKCOKNDO.h"
#include "unitysdk/JIHNMPLKPMC.h"

namespace System { class String; }

#define PJOCFIABLLF_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x166045E0)
#define PJOCFIABLLF_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x16604470)
#define PJOCFIABLLF__CTOR_OFFSET UNITYSDK_OFFSET(0x16604460)

inline static constexpr unsigned int PJOCFIABLLF_TypeDefinitionIndex = 52451;

class PJOCFIABLLF : public ::LEONKCOKNDO
{
public:
	::System::Void _ctor(::Il2CppArray<::JIHNMPLKPMC>* OIFCIKADJAG, ::Il2CppArray<::System::String*>* DBDKFHALPEP)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JIHNMPLKPMC>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + PJOCFIABLLF__CTOR_OFFSET))(this, OIFCIKADJAG, DBDKFHALPEP);
	}

	::System::Void PPGIHGCCHAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJOCFIABLLF_PPGIHGCCHAC_OFFSET))(this);
	}

	::System::Void AHFIGGJBDOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJOCFIABLLF_AHFIGGJBDOC_OFFSET))(this);
	}
};
