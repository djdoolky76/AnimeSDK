#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NBILBJHGGJO_BMDEABDEADC_OFFSET UNITYSDK_OFFSET(0x14E8FED0)
#define NBILBJHGGJO_DCACCLCMNLB_OFFSET UNITYSDK_OFFSET(0x14E908B0)
#define NBILBJHGGJO_DHMPBBIBEPC_OFFSET UNITYSDK_OFFSET(0x14E8F9C0)
#define NBILBJHGGJO_HALCCKJACPB_OFFSET UNITYSDK_OFFSET(0x14E8FD00)
#define NBILBJHGGJO_LKJGEMLEBNM_OFFSET UNITYSDK_OFFSET(0x14E90100)
#define NBILBJHGGJO_OJKCJJBCBNF_OFFSET UNITYSDK_OFFSET(0x14E90000)
#define NBILBJHGGJO_PJFDCGDMJCI_OFFSET UNITYSDK_OFFSET(0x14E90B20)
#define NBILBJHGGJO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E8F7E0)

inline static constexpr unsigned int NBILBJHGGJO_TypeDefinitionIndex = 67973;

class NBILBJHGGJO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Object*>** StaticGet_OEDPMGGNKEO()
	{
		return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NBILBJHGGJO_TypeDefinitionIndex)->GetStaticField(0x4C1B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBILBJHGGJO__CCTOR_OFFSET))();
	}

	static ::System::Boolean DHMPBBIBEPC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean HEENGGPHAJM, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* LKOKDHOOOJH)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NBILBJHGGJO_DHMPBBIBEPC_OFFSET))(GKLLGGAELNG, HEENGGPHAJM, LKOKDHOOOJH);
	}

	static ::System::Void BMDEABDEADC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean HEENGGPHAJM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + NBILBJHGGJO_BMDEABDEADC_OFFSET))(GKLLGGAELNG, HEENGGPHAJM);
	}

	static ::System::Boolean HALCCKJACPB(::System::Int32 AHNLIGDEBOD, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* LKOKDHOOOJH)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NBILBJHGGJO_HALCCKJACPB_OFFSET))(AHNLIGDEBOD, LKOKDHOOOJH);
	}

	static ::System::Void OJKCJJBCBNF(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean HEENGGPHAJM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + NBILBJHGGJO_OJKCJJBCBNF_OFFSET))(GKLLGGAELNG, HEENGGPHAJM);
	}

	static ::System::Void LKJGEMLEBNM(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean HEENGGPHAJM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + NBILBJHGGJO_LKJGEMLEBNM_OFFSET))(GKLLGGAELNG, HEENGGPHAJM);
	}

	static ::System::Void DCACCLCMNLB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean HEENGGPHAJM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + NBILBJHGGJO_DCACCLCMNLB_OFFSET))(GKLLGGAELNG, HEENGGPHAJM);
	}

	static ::System::Void PJFDCGDMJCI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean HEENGGPHAJM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + NBILBJHGGJO_PJFDCGDMJCI_OFFSET))(GKLLGGAELNG, HEENGGPHAJM);
	}
};
