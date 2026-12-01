#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBOJKAPBFHM.h"
#include "unitysdk/IHMJOKNLFMJ.h"

#define MEBMKBDGKOB_OIHGCCKACCF_OFFSET UNITYSDK_OFFSET(0x1B00AF70)
#define MEBMKBDGKOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B00AFE0)

inline static constexpr unsigned int MEBMKBDGKOB_TypeDefinitionIndex = 64150;

class MEBMKBDGKOB : public ::OBOJKAPBFHM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEBMKBDGKOB__CTOR_OFFSET))(this);
	}

	::System::Void OIHGCCKACCF(::System::Single DJDILEMHFGD, ::System::Single BCNJMCLMPNJ, ::Il2CppArray<::IHMJOKNLFMJ>* DMBMHKLLCCN, ::Il2CppArray<::IHMJOKNLFMJ>* LBKNKGKBLMD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::Il2CppArray<::IHMJOKNLFMJ>*, ::Il2CppArray<::IHMJOKNLFMJ>*))((::PBYTE)hIl2Cpp + MEBMKBDGKOB_OIHGCCKACCF_OFFSET))(this, DJDILEMHFGD, BCNJMCLMPNJ, DMBMHKLLCCN, LBKNKGKBLMD);
	}
};
