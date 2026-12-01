#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DHHEGCFCMAC;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KHINDHEILLN_BHEIGHFGGDL_HLLFGIJCDHN_OFFSET UNITYSDK_OFFSET(0x1584F0C0)
#define KHINDHEILLN_BHEIGHFGGDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1584F070)

inline static constexpr unsigned int KHINDHEILLN_BHEIGHFGGDL_TypeDefinitionIndex = 65251;

class KHINDHEILLN_BHEIGHFGGDL : public ::System::Object
{
public:
	::DHHEGCFCMAC* GMDIJPJMHOB; // 0x10
	::System::Collections::Generic::HashSet_1<::System::Int32>* ODEBDOLEJHP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHINDHEILLN_BHEIGHFGGDL__CTOR_OFFSET))(this);
	}

	::System::Boolean HLLFGIJCDHN(::DHHEGCFCMAC* FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::PVOID, ::DHHEGCFCMAC*))((::PBYTE)hIl2Cpp + KHINDHEILLN_BHEIGHFGGDL_HLLFGIJCDHN_OFFSET))(this, FCHGCOHPANN);
	}
};
