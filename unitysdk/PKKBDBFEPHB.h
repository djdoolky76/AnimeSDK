#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/AHGIOPELDGJ.h"

class NapRenderEntity;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigIndicatedLight; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Light; }

#define PKKBDBFEPHB_BKFEGBCPGJE_OFFSET UNITYSDK_OFFSET(0x18785430)
#define PKKBDBFEPHB_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x187853E0)
#define PKKBDBFEPHB_CJIALEKNMLF_OFFSET UNITYSDK_OFFSET(0x18785600)
#define PKKBDBFEPHB_DABDPPHMCJA_OFFSET UNITYSDK_OFFSET(0x187855F0)
#define PKKBDBFEPHB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x18785350)
#define PKKBDBFEPHB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x18785270)
#define PKKBDBFEPHB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x18785610)
#define PKKBDBFEPHB_NOMKGMPFFGJ_OFFSET UNITYSDK_OFFSET(0x18785440)
#define PKKBDBFEPHB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x18785200)
#define PKKBDBFEPHB__CCTOR_OFFSET UNITYSDK_OFFSET(0x187852C0)
#define PKKBDBFEPHB__CTOR_OFFSET UNITYSDK_OFFSET(0x18785340)

inline static constexpr unsigned int PKKBDBFEPHB_TypeDefinitionIndex = 56795;

class PKKBDBFEPHB : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xD0; // 0x0
	::MoleMole::Battle::Entity* _OLJNBAEIPGG_k__BackingField; // 0x48
	::MoleMole::Config::ConfigIndicatedLight* NICHAIMKOCK; // 0x50
	::System::Action_2<::PKKBDBFEPHB*, ::System::String*>* MIKHFKEJJGJ; // 0x58
	::System::String* JALECAGBNPO; // 0x60
	::System::String* HBMEBHJGAOC; // 0x68
	::UnityEngine::Light* PPHNOIHKJKM; // 0x70
	::MoleMole::Config::ConfigIndicatedLight* FIGAMJENKIF; // 0x78
	::NapRenderEntity* GBAHDICFDJB; // 0x80
	::AHGIOPELDGJ LICFPNGGLNK; // 0x88
	::System::Boolean LOFHLKLKIDG; // 0xA4
	::System::Boolean DHICEDNJAMG; // 0xA5
	::System::Byte _padding0[0x2];
	::System::Single IGLJFBDCFDJ; // 0xA8
	::System::Single IDNLIIFIKFE; // 0xAC

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PKKBDBFEPHB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKBDBFEPHB__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKBDBFEPHB_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKBDBFEPHB_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKBDBFEPHB_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::Battle::Entity* AEIDPGMKBGN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PKKBDBFEPHB_CBKLEJCBEGL_OFFSET))(this, AEIDPGMKBGN);
	}

	::System::String* BKFEGBCPGJE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKBDBFEPHB_BKFEGBCPGJE_OFFSET))(this);
	}

	::System::Void NOMKGMPFFGJ(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKKBDBFEPHB_NOMKGMPFFGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DABDPPHMCJA(::MoleMole::Battle::Entity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PKKBDBFEPHB_DABDPPHMCJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::Entity* CJIALEKNMLF()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKKBDBFEPHB_CJIALEKNMLF_OFFSET))(this);
	}

	static ::PKKBDBFEPHB* GNKOMIEMKDG()
	{
		return ((::PKKBDBFEPHB*(*)())((::PBYTE)hIl2Cpp + PKKBDBFEPHB_GNKOMIEMKDG_OFFSET))();
	}
};
