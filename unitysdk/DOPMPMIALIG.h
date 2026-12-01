#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBAPLMBAJNP;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DOPMPMIALIG_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1554EBC0)
#define DOPMPMIALIG_DGGPHHDFHCN_1_OFFSET UNITYSDK_OFFSET(0x1554E1E0)
#define DOPMPMIALIG_DGGPHHDFHCN_OFFSET UNITYSDK_OFFSET(0x1554DC40)
#define DOPMPMIALIG_FNDBCDPHEIB_OFFSET UNITYSDK_OFFSET(0x1554DB40)
#define DOPMPMIALIG_HKIELNMCKJE_OFFSET UNITYSDK_OFFSET(0x1554DEF0)
#define DOPMPMIALIG_JAKKCGGEMEB_OFFSET UNITYSDK_OFFSET(0x1554E580)

inline static constexpr unsigned int DOPMPMIALIG_TypeDefinitionIndex = 90651;

class DOPMPMIALIG : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_CCDAPFAJKNG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(DOPMPMIALIG_TypeDefinitionIndex)->GetStaticField(0x52EF0);
	}

	static ::Nap::NapECS::EcsFilter* FNDBCDPHEIB(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + DOPMPMIALIG_FNDBCDPHEIB_OFFSET))(BPCOEFHKJDL);
	}

	static ::System::Void DGGPHHDFHCN(::PBAPLMBAJNP* CPHJGEPICCM)
	{
		return ((::System::Void(*)(::PBAPLMBAJNP*))((::PBYTE)hIl2Cpp + DOPMPMIALIG_DGGPHHDFHCN_OFFSET))(CPHJGEPICCM);
	}

	static ::MoleMole::Battle::Entity* HKIELNMCKJE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::MoleMole::Battle::Entity*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + DOPMPMIALIG_HKIELNMCKJE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void DGGPHHDFHCN_1(::System::UInt32 CHFGNCBBFPF)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + DOPMPMIALIG_DGGPHHDFHCN_1_OFFSET))(CHFGNCBBFPF);
	}

	static ::System::Void JAKKCGGEMEB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOPMPMIALIG_JAKKCGGEMEB_OFFSET))();
	}

	static ::System::Void APNOPDLLKKA(::Nap::NapECS::EcsFilter* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + DOPMPMIALIG_APNOPDLLKKA_OFFSET))(FKJFAOOCMMJ);
	}
};
