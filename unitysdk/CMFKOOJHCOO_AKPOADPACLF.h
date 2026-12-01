#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define CMFKOOJHCOO_AKPOADPACLF_HKMGDGPMNGP_OFFSET UNITYSDK_OFFSET(0x17BE5740)
#define CMFKOOJHCOO_AKPOADPACLF_POOOBBAGFEP_OFFSET UNITYSDK_OFFSET(0x17BE5790)
#define CMFKOOJHCOO_AKPOADPACLF__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE5730)

inline static constexpr unsigned int CMFKOOJHCOO_AKPOADPACLF_TypeDefinitionIndex = 89323;

class CMFKOOJHCOO_AKPOADPACLF : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_AKPOADPACLF__CTOR_OFFSET))(this);
	}

	::System::Void HKMGDGPMNGP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_AKPOADPACLF_HKMGDGPMNGP_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void POOOBBAGFEP(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_AKPOADPACLF_POOOBBAGFEP_OFFSET))(this, OOFOCBNMLHG);
	}
};
