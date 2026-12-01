#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACDNEKKOJAM;
class IHDEHEGILAM;
class IPNHCFKELNK;
class JMIOIFLFNKJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OJJDBGDPMBI_CMHKNHFEOJG_OFFSET UNITYSDK_OFFSET(0x1503ACC0)
#define OJJDBGDPMBI_FHEOOEECLBK_OFFSET UNITYSDK_OFFSET(0x1503AB60)
#define OJJDBGDPMBI_IBKNEPEGGPD_OFFSET UNITYSDK_OFFSET(0x1503ABA0)
#define OJJDBGDPMBI_JKDECNCHEMH_OFFSET UNITYSDK_OFFSET(0x1503AAA0)
#define OJJDBGDPMBI_JNPAMFGHJKA_OFFSET UNITYSDK_OFFSET(0x1503AC30)
#define OJJDBGDPMBI_OIHFDCAHICM_OFFSET UNITYSDK_OFFSET(0x1503AC70)
#define OJJDBGDPMBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1503AA20)

inline static constexpr unsigned int OJJDBGDPMBI_TypeDefinitionIndex = 71560;

class OJJDBGDPMBI : public ::System::Object
{
public:
	::IHDEHEGILAM* NEFLNPLIDBN; // 0x10
	::System::Collections::Generic::List_1<::IPNHCFKELNK*>* EFFFIGKJNML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJDBGDPMBI__CTOR_OFFSET))(this);
	}

	::System::Void JKDECNCHEMH(::JMIOIFLFNKJ* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::JMIOIFLFNKJ*))((::PBYTE)hIl2Cpp + OJJDBGDPMBI_JKDECNCHEMH_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Collections::Generic::List_1<::IPNHCFKELNK*>* FHEOOEECLBK()
	{
		return ((::System::Collections::Generic::List_1<::IPNHCFKELNK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJDBGDPMBI_FHEOOEECLBK_OFFSET))(this);
	}

	::System::Void IBKNEPEGGPD(::ACDNEKKOJAM* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::ACDNEKKOJAM*))((::PBYTE)hIl2Cpp + OJJDBGDPMBI_IBKNEPEGGPD_OFFSET))(this, PHHDCIKMJBO);
	}

	::IHDEHEGILAM* JNPAMFGHJKA()
	{
		return ((::IHDEHEGILAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJDBGDPMBI_JNPAMFGHJKA_OFFSET))(this);
	}

	::System::Boolean OIHFDCAHICM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJDBGDPMBI_OIHFDCAHICM_OFFSET))(this);
	}

	::System::Boolean CMHKNHFEOJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJJDBGDPMBI_CMHKNHFEOJG_OFFSET))(this);
	}
};
