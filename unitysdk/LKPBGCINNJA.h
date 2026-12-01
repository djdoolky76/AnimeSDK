#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEONKCOKNDO.h"
#include "unitysdk/JIHNMPLKPMC.h"

namespace System { class String; }

#define LKPBGCINNJA_AHFIGGJBDOC_OFFSET UNITYSDK_OFFSET(0x183D83E0)
#define LKPBGCINNJA_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x183D79D0)
#define LKPBGCINNJA__CTOR_OFFSET UNITYSDK_OFFSET(0x183D79C0)

inline static constexpr unsigned int LKPBGCINNJA_TypeDefinitionIndex = 56270;

class LKPBGCINNJA : public ::LEONKCOKNDO
{
public:
	::System::Void _ctor(::Il2CppArray<::JIHNMPLKPMC>* OIFCIKADJAG, ::Il2CppArray<::System::String*>* DBDKFHALPEP)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JIHNMPLKPMC>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + LKPBGCINNJA__CTOR_OFFSET))(this, OIFCIKADJAG, DBDKFHALPEP);
	}

	::System::Void PPGIHGCCHAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPBGCINNJA_PPGIHGCCHAC_OFFSET))(this);
	}

	::System::Void AHFIGGJBDOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKPBGCINNJA_AHFIGGJBDOC_OFFSET))(this);
	}
};
