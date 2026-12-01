#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class IPMPAPPOAMK;
class JLMCELKBMGN;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }

#define MKKFLPHEDJN_CAGIGLFMDGA_OFFSET UNITYSDK_OFFSET(0x159C8D20)
#define MKKFLPHEDJN_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x159C88D0)
#define MKKFLPHEDJN_DBAMIAGBIDH_OFFSET UNITYSDK_OFFSET(0x159CA2C0)
#define MKKFLPHEDJN_DLCOCDECMGE_OFFSET UNITYSDK_OFFSET(0x159CA220)
#define MKKFLPHEDJN_EHIFJMLCLCD_OFFSET UNITYSDK_OFFSET(0x159CAE30)
#define MKKFLPHEDJN_EMIEKLFIKFK_OFFSET UNITYSDK_OFFSET(0x159C8C80)
#define MKKFLPHEDJN_FBBFECMBNBI_OFFSET UNITYSDK_OFFSET(0x159CAAC0)
#define MKKFLPHEDJN_GHLBIDCLCMD_OFFSET UNITYSDK_OFFSET(0x159CAC70)
#define MKKFLPHEDJN_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x159CA190)
#define MKKFLPHEDJN_KGICAGKJMMC_OFFSET UNITYSDK_OFFSET(0x159C9980)
#define MKKFLPHEDJN_LLDPHBOPKOC_OFFSET UNITYSDK_OFFSET(0x159C9C70)
#define MKKFLPHEDJN_MJIBCFEDNLF_OFFSET UNITYSDK_OFFSET(0x159C9270)
#define MKKFLPHEDJN_NPEKIMOECAO_OFFSET UNITYSDK_OFFSET(0x159C9700)
#define MKKFLPHEDJN_PCJOHKBPPIL_OFFSET UNITYSDK_OFFSET(0x159CA460)
#define MKKFLPHEDJN__CCTOR_OFFSET UNITYSDK_OFFSET(0x159C8C70)
#define MKKFLPHEDJN__CTOR_OFFSET UNITYSDK_OFFSET(0x159C8C20)

inline static constexpr unsigned int MKKFLPHEDJN_TypeDefinitionIndex = 44615;

class MKKFLPHEDJN : public ::NDJOJFEBDBM
{
public:
	static ::MoleMole::Battle::Entity** StaticGet_OAAHMFLCAHO()
	{
		return (::MoleMole::Battle::Entity**)Il2CppClass::FromTypeDefinitionIndex(MKKFLPHEDJN_TypeDefinitionIndex)->GetStaticField(0x49290);
	}
	::Nap::NapECS::EcsFilter* GEHOAKPFGHK; // 0x20
	::Nap::NapECS::EcsFilter* BGEANNAHAIF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKFLPHEDJN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKKFLPHEDJN__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void EMIEKLFIKFK(::MoleMole::Battle::Entity* BOFIKMGHDHJ, ::JLMCELKBMGN* CEHIEOEJAKH)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::JLMCELKBMGN*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_EMIEKLFIKFK_OFFSET))(BOFIKMGHDHJ, CEHIEOEJAKH);
	}

	static ::System::Void CAGIGLFMDGA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_CAGIGLFMDGA_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void NPEKIMOECAO(::System::String* GJAIDBBKNBF, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::String*, ::System::Single&))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_NPEKIMOECAO_OFFSET))(GJAIDBBKNBF, HNKPIJBBEMN);
	}

	static ::System::Void KGICAGKJMMC(::System::UInt32 GJLFHCHCHDP)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_KGICAGKJMMC_OFFSET))(GJLFHCHCHDP);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void DLCOCDECMGE(::JLMCELKBMGN* IJFIAEEKEKD, ::IPMPAPPOAMK* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::JLMCELKBMGN*, ::IPMPAPPOAMK*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_DLCOCDECMGE_OFFSET))(IJFIAEEKEKD, HBJOMBHDEDL);
	}

	static ::System::Void DBAMIAGBIDH(::System::UInt32 JDJHONKJOHM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_DBAMIAGBIDH_OFFSET))(JDJHONKJOHM);
	}

	static ::System::Void PCJOHKBPPIL(::Nap::NapECS::EcsEntity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_PCJOHKBPPIL_OFFSET))(DALNPOOPHEO);
	}

	static ::System::Void FBBFECMBNBI(::MoleMole::Battle::Entity* DALNPOOPHEO, ::IPMPAPPOAMK* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::IPMPAPPOAMK*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_FBBFECMBNBI_OFFSET))(DALNPOOPHEO, HBJOMBHDEDL);
	}

	static ::System::Boolean MJIBCFEDNLF(::IPMPAPPOAMK* KOIPJJANODO, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::IPMPAPPOAMK*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_MJIBCFEDNLF_OFFSET))(KOIPJJANODO, GKLLGGAELNG);
	}

	static ::System::Void LLDPHBOPKOC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_LLDPHBOPKOC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void EHIFJMLCLCD(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_EHIFJMLCLCD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean GHLBIDCLCMD(::IPMPAPPOAMK* KOIPJJANODO, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::IPMPAPPOAMK*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MKKFLPHEDJN_GHLBIDCLCMD_OFFSET))(KOIPJJANODO, GKLLGGAELNG);
	}
};
