#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AELEMHDLHOO;
class INCKNAOGEDH;
namespace System { template <typename T> class Predicate_1; }

#define AELEMHDLHOO_ENFBEOAFDGP_ILCMEEILHAB_OFFSET UNITYSDK_OFFSET(0x164FB7F0)
#define AELEMHDLHOO_ENFBEOAFDGP_PABHFGDNCCM_OFFSET UNITYSDK_OFFSET(0x164FB7C0)
#define AELEMHDLHOO_ENFBEOAFDGP__CTOR_OFFSET UNITYSDK_OFFSET(0x164FB7B0)

inline static constexpr unsigned int AELEMHDLHOO_ENFBEOAFDGP_TypeDefinitionIndex = 54040;

class AELEMHDLHOO_ENFBEOAFDGP : public ::System::Object
{
public:
	::AELEMHDLHOO* FNBOEMNMCMG; // 0x10
	::System::Predicate_1<::INCKNAOGEDH*>* GDOGEABLGGD; // 0x18
	::System::Int32 EPBHLIDDMMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEMHDLHOO_ENFBEOAFDGP__CTOR_OFFSET))(this);
	}

	::System::Boolean PABHFGDNCCM(::INCKNAOGEDH* MHPFMEMMLOO)
	{
		return ((::System::Boolean(*)(::PVOID, ::INCKNAOGEDH*))((::PBYTE)hIl2Cpp + AELEMHDLHOO_ENFBEOAFDGP_PABHFGDNCCM_OFFSET))(this, MHPFMEMMLOO);
	}

	::System::Void ILCMEEILHAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEMHDLHOO_ENFBEOAFDGP_ILCMEEILHAB_OFFSET))(this);
	}
};
