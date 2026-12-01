#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LJEJDDAEBFH;
class MFLHJMCJDKN;

#define HHBPLNPGHKJ_HKGAPIMKPEO_KAMPEBABMPC_OFFSET UNITYSDK_OFFSET(0x188BB360)
#define HHBPLNPGHKJ_HKGAPIMKPEO_MNFEDGJGNDB_OFFSET UNITYSDK_OFFSET(0x188BB390)
#define HHBPLNPGHKJ_HKGAPIMKPEO__CTOR_OFFSET UNITYSDK_OFFSET(0x188BB350)

inline static constexpr unsigned int HHBPLNPGHKJ_HKGAPIMKPEO_TypeDefinitionIndex = 88595;

class HHBPLNPGHKJ_HKGAPIMKPEO : public ::System::Object
{
public:
	::System::Int32 JIHDGCFLHGI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_HKGAPIMKPEO__CTOR_OFFSET))(this);
	}

	::System::Boolean KAMPEBABMPC(::LJEJDDAEBFH* FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::LJEJDDAEBFH*))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_HKGAPIMKPEO_KAMPEBABMPC_OFFSET))(this, FCHGCOHPANN);
	}

	::System::Boolean MNFEDGJGNDB(::MFLHJMCJDKN* FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MFLHJMCJDKN*))((::PBYTE)hIl2Cpp + HHBPLNPGHKJ_HKGAPIMKPEO_MNFEDGJGNDB_OFFSET))(this, FCHGCOHPANN);
	}
};
