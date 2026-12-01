#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Transform; }

#define PFPCCADDFKH_DMMLFEGIJPJ_OFFSET UNITYSDK_OFFSET(0x15390ED0)
#define PFPCCADDFKH_GEFJHJEJNAC_OFFSET UNITYSDK_OFFSET(0x153914C0)
#define PFPCCADDFKH_IJJFBIMIPBJ_OFFSET UNITYSDK_OFFSET(0x15391430)
#define PFPCCADDFKH_NNDIDLLMBAB_OFFSET UNITYSDK_OFFSET(0x15390F80)
#define PFPCCADDFKH__CTOR_OFFSET UNITYSDK_OFFSET(0x15390EC0)

inline static constexpr unsigned int PFPCCADDFKH_TypeDefinitionIndex = 55198;

class PFPCCADDFKH : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* OLMKFIMMCAG; // 0x10

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PFPCCADDFKH__CTOR_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void DMMLFEGIJPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPCCADDFKH_DMMLFEGIJPJ_OFFSET))(this);
	}

	::System::Boolean NNDIDLLMBAB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPCCADDFKH_NNDIDLLMBAB_OFFSET))(this);
	}

	::UnityEngine::Transform* IJJFBIMIPBJ()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPCCADDFKH_IJJFBIMIPBJ_OFFSET))(this);
	}

	::System::Void GEFJHJEJNAC(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PFPCCADDFKH_GEFJHJEJNAC_OFFSET))(this, JIFKLPMPILA);
	}
};
