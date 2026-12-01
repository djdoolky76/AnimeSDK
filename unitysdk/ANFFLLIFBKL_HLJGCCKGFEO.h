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

#define ANFFLLIFBKL_HLJGCCKGFEO_LGMPEJIEOMO_OFFSET UNITYSDK_OFFSET(0x146D1EA0)
#define ANFFLLIFBKL_HLJGCCKGFEO__CTOR_OFFSET UNITYSDK_OFFSET(0x146D1E90)

inline static constexpr unsigned int ANFFLLIFBKL_HLJGCCKGFEO_TypeDefinitionIndex = 87842;

class ANFFLLIFBKL_HLJGCCKGFEO : public ::System::Object
{
public:
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x10
	::MoleMole::Battle::Entity* MEAFEOAPDPC; // 0x18
	::System::String* PNLOOHBGLKA; // 0x20
	::System::Action_1<::DFDHDLLMEMC*>* FBOBPCBMJCP; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* HMDNGNGCOKI; // 0x30
	::CLEDFEBHEMH AGKCGMLIMDI; // 0x38
	::CFLAFEMDNJB HBJOMBHDEDL; // 0x58
	::CHOPFJABFLL GCCAJHJKKJI; // 0x60
	::System::Int32 NAELNMJLFHE; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_HLJGCCKGFEO__CTOR_OFFSET))(this);
	}

	::System::Boolean LGMPEJIEOMO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_HLJGCCKGFEO_LGMPEJIEOMO_OFFSET))(this);
	}
};
