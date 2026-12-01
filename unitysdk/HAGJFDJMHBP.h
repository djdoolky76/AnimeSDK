#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PBAPLMBAJNP;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HAGJFDJMHBP_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x18BF2890)
#define HAGJFDJMHBP_FBLDPDAKINF_1_OFFSET UNITYSDK_OFFSET(0x18BF1FA0)
#define HAGJFDJMHBP_FBLDPDAKINF_OFFSET UNITYSDK_OFFSET(0x18BF1AC0)
#define HAGJFDJMHBP_FNDBCDPHEIB_OFFSET UNITYSDK_OFFSET(0x18BF29D0)
#define HAGJFDJMHBP_GICBKCCOPII_OFFSET UNITYSDK_OFFSET(0x18BF1E60)
#define HAGJFDJMHBP_HKIELNMCKJE_OFFSET UNITYSDK_OFFSET(0x18BF2AD0)
#define HAGJFDJMHBP_PBMCAMJMONG_OFFSET UNITYSDK_OFFSET(0x18BF2250)

inline static constexpr unsigned int HAGJFDJMHBP_TypeDefinitionIndex = 68091;

class HAGJFDJMHBP : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>** StaticGet_CCDAPFAJKNG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(HAGJFDJMHBP_TypeDefinitionIndex)->GetStaticField(0x33B90);
	}

	static ::System::Void FBLDPDAKINF(::System::UInt32 CHFGNCBBFPF)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + HAGJFDJMHBP_FBLDPDAKINF_OFFSET))(CHFGNCBBFPF);
	}

	static ::System::Void GICBKCCOPII(::Nap::NapECS::EcsFilter* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + HAGJFDJMHBP_GICBKCCOPII_OFFSET))(FKJFAOOCMMJ);
	}

	static ::System::Void FBLDPDAKINF_1(::PBAPLMBAJNP* CPHJGEPICCM)
	{
		return ((::System::Void(*)(::PBAPLMBAJNP*))((::PBYTE)hIl2Cpp + HAGJFDJMHBP_FBLDPDAKINF_1_OFFSET))(CPHJGEPICCM);
	}

	static ::System::Void PBMCAMJMONG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HAGJFDJMHBP_PBMCAMJMONG_OFFSET))();
	}

	static ::System::Void APNOPDLLKKA(::Nap::NapECS::EcsFilter* FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsFilter*))((::PBYTE)hIl2Cpp + HAGJFDJMHBP_APNOPDLLKKA_OFFSET))(FKJFAOOCMMJ);
	}

	static ::Nap::NapECS::EcsFilter* FNDBCDPHEIB(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::Nap::NapECS::EcsFilter*(*)(::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + HAGJFDJMHBP_FNDBCDPHEIB_OFFSET))(BPCOEFHKJDL);
	}

	static ::MoleMole::Battle::Entity* HKIELNMCKJE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::MoleMole::Battle::Entity*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + HAGJFDJMHBP_HKIELNMCKJE_OFFSET))(HJCGMCBJIIM);
	}
};
