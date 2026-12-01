#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OGPHANFDLPM;

#define OGPHANFDLPM_CPMOPCAIFBJ_MFMEBDDPCPC_OFFSET UNITYSDK_OFFSET(0xFC412A0)
#define OGPHANFDLPM_CPMOPCAIFBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xFC41290)

inline static constexpr unsigned int OGPHANFDLPM_CPMOPCAIFBJ_TypeDefinitionIndex = 76569;

class OGPHANFDLPM_CPMOPCAIFBJ : public ::System::Object
{
public:
	::OGPHANFDLPM* FNBOEMNMCMG; // 0x10
	::System::Int32 CJDHHKACOIJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM_CPMOPCAIFBJ__CTOR_OFFSET))(this);
	}

	::System::Void MFMEBDDPCPC(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM_CPMOPCAIFBJ_MFMEBDDPCPC_OFFSET))(this, ADJAFAJECEH);
	}
};
