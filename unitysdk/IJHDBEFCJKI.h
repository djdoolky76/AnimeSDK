#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFMLGAKIBGF.h"

class IHMPCBINOHO;

#define IJHDBEFCJKI_AOFJCDIBPBC_OFFSET UNITYSDK_OFFSET(0x19D1A9F0)
#define IJHDBEFCJKI__CTOR_OFFSET UNITYSDK_OFFSET(0x19D1A820)

inline static constexpr unsigned int IJHDBEFCJKI_TypeDefinitionIndex = 67133;

class IJHDBEFCJKI : public ::KFMLGAKIBGF
{
public:
	::System::Void _ctor(::KFMLGAKIBGF* BIEMAHMEEOM, ::KFMLGAKIBGF* KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::KFMLGAKIBGF*, ::KFMLGAKIBGF*))((::PBYTE)hIl2Cpp + IJHDBEFCJKI__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Boolean AOFJCDIBPBC(::IHMPCBINOHO* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHMPCBINOHO*))((::PBYTE)hIl2Cpp + IJHDBEFCJKI_AOFJCDIBPBC_OFFSET))(this, PHHDCIKMJBO);
	}
};
