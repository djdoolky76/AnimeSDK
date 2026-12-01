#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class AKEPCJJJGOO;
class COLAAFLHKAM;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CLLJNPGPCHO_ANGPAALLHMC_OFFSET UNITYSDK_OFFSET(0x167C0450)
#define CLLJNPGPCHO_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x167BE920)
#define CLLJNPGPCHO_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x167BE6C0)
#define CLLJNPGPCHO_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x167C0340)
#define CLLJNPGPCHO_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x167BEE40)
#define CLLJNPGPCHO_JBEIAOENIKN_OFFSET UNITYSDK_OFFSET(0x167BF210)
#define CLLJNPGPCHO_KABEOPJNEBA_OFFSET UNITYSDK_OFFSET(0x167BF880)
#define CLLJNPGPCHO_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x167C0790)
#define CLLJNPGPCHO_NCNOAHJIIPO_OFFSET UNITYSDK_OFFSET(0x167BEED0)
#define CLLJNPGPCHO_NOKJLFPKDEI_OFFSET UNITYSDK_OFFSET(0x167BEA80)
#define CLLJNPGPCHO_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x167BEA30)
#define CLLJNPGPCHO_OPGDJMHKLFJ_OFFSET UNITYSDK_OFFSET(0x167BE9E0)
#define CLLJNPGPCHO__CTOR_OFFSET UNITYSDK_OFFSET(0x167BE8D0)

inline static constexpr unsigned int CLLJNPGPCHO_TypeDefinitionIndex = 93651;

class CLLJNPGPCHO : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLLJNPGPCHO__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_OAHHHNILMDJ_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Boolean NOKJLFPKDEI(::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC, ::System::UInt32 JDJHONKJOHM, ::System::UInt32 KGGKHOOABGB, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::UInt32, ::System::UInt32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_NOKJLFPKDEI_OFFSET))(HLDBFGAGJNC, JDJHONKJOHM, KGGKHOOABGB, GKLLGGAELNG);
	}

	::System::Void OPGDJMHKLFJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_OPGDJMHKLFJ_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean NCNOAHJIIPO(::AKEPCJJJGOO* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::AKEPCJJJGOO*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_NCNOAHJIIPO_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void KABEOPJNEBA(::System::Collections::Generic::List_1<::System::String*>* HLDBFGAGJNC, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_KABEOPJNEBA_OFFSET))(HLDBFGAGJNC, GKLLGGAELNG);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void JBEIAOENIKN(::System::UInt32 JDJHONKJOHM, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_JBEIAOENIKN_OFFSET))(JDJHONKJOHM, GKLLGGAELNG);
	}

	static ::System::Boolean ANGPAALLHMC(::COLAAFLHKAM* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::COLAAFLHKAM*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CLLJNPGPCHO_ANGPAALLHMC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}
};
