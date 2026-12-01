#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLABDHGHLMD_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x199E9D70)
#define CLABDHGHLMD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x199E98D0)
#define CLABDHGHLMD_DALNFLPHAIL_OFFSET UNITYSDK_OFFSET(0x199E9D20)
#define CLABDHGHLMD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x199E9DF0)
#define CLABDHGHLMD_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x199E9BC0)
#define CLABDHGHLMD_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x199E9C90)
#define CLABDHGHLMD_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x199E9C10)
#define CLABDHGHLMD_UPDATE_OFFSET UNITYSDK_OFFSET(0x199E9B30)
#define CLABDHGHLMD__CTOR_OFFSET UNITYSDK_OFFSET(0x199E9B70)

inline static constexpr unsigned int CLABDHGHLMD_TypeDefinitionIndex = 86356;

class CLABDHGHLMD : public ::NDJOJFEBDBM
{
public:
	static ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>** StaticGet_NCDHBENINHB()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>**)Il2CppClass::FromTypeDefinitionIndex(CLABDHGHLMD_TypeDefinitionIndex)->GetStaticField(0x460C0);
	}
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLABDHGHLMD__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CLABDHGHLMD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLABDHGHLMD_UPDATE_OFFSET))(this);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CLABDHGHLMD_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + CLABDHGHLMD_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLABDHGHLMD_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* DALNFLPHAIL()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)())((::PBYTE)hIl2Cpp + CLABDHGHLMD_DALNFLPHAIL_OFFSET))();
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + CLABDHGHLMD_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CLABDHGHLMD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
