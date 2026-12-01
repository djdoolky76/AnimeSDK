#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFLAFEMDNJB.h"
#include "unitysdk/CHOPFJABFLL.h"
#include "unitysdk/CLEDFEBHEMH.h"
#include "unitysdk/System/Object.h"

class ANFFLLIFBKL;
class DFDHDLLMEMC;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ANFFLLIFBKL_KDIFHBOCBNF_IPMHEFFKBPJ_OFFSET UNITYSDK_OFFSET(0x1D141A00)
#define ANFFLLIFBKL_KDIFHBOCBNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1414F0)

inline static constexpr unsigned int ANFFLLIFBKL_KDIFHBOCBNF_TypeDefinitionIndex = 87825;

class ANFFLLIFBKL_KDIFHBOCBNF : public ::System::Object
{
public:
	::System::Action_1<::DFDHDLLMEMC*>* FBOBPCBMJCP; // 0x10
	::System::String* PNLOOHBGLKA; // 0x18
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x20
	::CLEDFEBHEMH AGKCGMLIMDI; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* HMDNGNGCOKI; // 0x48
	::System::Int32 NAELNMJLFHE; // 0x50
	::CFLAFEMDNJB HBJOMBHDEDL; // 0x54
	::CHOPFJABFLL GCCAJHJKKJI; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_KDIFHBOCBNF__CTOR_OFFSET))(this);
	}

	::System::Boolean IPMHEFFKBPJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_KDIFHBOCBNF_IPMHEFFKBPJ_OFFSET))(this);
	}
};
