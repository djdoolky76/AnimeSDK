#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHDHIADOIOE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GCMKGOMFNKI_AKNPNAICBGP_OFFSET UNITYSDK_OFFSET(0x177860F0)
#define GCMKGOMFNKI_IJMBFIBBPMO_OFFSET UNITYSDK_OFFSET(0x17786090)
#define GCMKGOMFNKI_OPNJHDAPIBO_OFFSET UNITYSDK_OFFSET(0x17786240)
#define GCMKGOMFNKI__CTOR_OFFSET UNITYSDK_OFFSET(0x17786080)

inline static constexpr unsigned int GCMKGOMFNKI_TypeDefinitionIndex = 91197;

class GCMKGOMFNKI : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::NHDHIADOIOE*>* JPACPJDFGEJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMKGOMFNKI__CTOR_OFFSET))(this);
	}

	::System::Void IJMBFIBBPMO(::System::UInt32 GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GCMKGOMFNKI_IJMBFIBBPMO_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void AKNPNAICBGP(::System::UInt32 GJAIDBBKNBF, ::NHDHIADOIOE* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::NHDHIADOIOE*))((::PBYTE)hIl2Cpp + GCMKGOMFNKI_AKNPNAICBGP_OFFSET))(this, GJAIDBBKNBF, NLIGAOIEMNM);
	}

	::System::Void OPNJHDAPIBO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMKGOMFNKI_OPNJHDAPIBO_OFFSET))(this);
	}
};
