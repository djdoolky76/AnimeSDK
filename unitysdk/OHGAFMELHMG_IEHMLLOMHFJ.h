#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OBIIPPJELND;

#define OHGAFMELHMG_IEHMLLOMHFJ_HMJMMPJNPKF_OFFSET UNITYSDK_OFFSET(0x17A19C50)
#define OHGAFMELHMG_IEHMLLOMHFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17A19C40)

inline static constexpr unsigned int OHGAFMELHMG_IEHMLLOMHFJ_TypeDefinitionIndex = 87307;

class OHGAFMELHMG_IEHMLLOMHFJ : public ::System::Object
{
public:
	::System::Int32 DOJEENOOBFN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHGAFMELHMG_IEHMLLOMHFJ__CTOR_OFFSET))(this);
	}

	::System::Boolean HMJMMPJNPKF(::OBIIPPJELND* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::OBIIPPJELND*))((::PBYTE)hIl2Cpp + OHGAFMELHMG_IEHMLLOMHFJ_HMJMMPJNPKF_OFFSET))(this, GOPGFMPGLAA);
	}
};
