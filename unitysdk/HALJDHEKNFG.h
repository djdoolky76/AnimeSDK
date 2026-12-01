#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMPBIDBEFAC.h"
#include "unitysdk/KHBJBPCHDKH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CNMGONAFCOM;
class DKEDEFAFJKA;
class ILKFDDOGMEH;
class KGDOPHMJEOO;
class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigDynamicValue; }
namespace MoleMole::Config { class ConfigGadgetMetaData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HALJDHEKNFG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x173BF1B0)
#define HALJDHEKNFG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17CC5A80)
#define HALJDHEKNFG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17CC4270)
#define HALJDHEKNFG_GAKPMGNHJDP_OFFSET UNITYSDK_OFFSET(0x173BF1A0)
#define HALJDHEKNFG_GLEJHLPDKDN_OFFSET UNITYSDK_OFFSET(0x173BFB70)
#define HALJDHEKNFG_GLNEOGCBAFC_OFFSET UNITYSDK_OFFSET(0x17CC5B30)
#define HALJDHEKNFG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17CC42F0)
#define HALJDHEKNFG__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CC5AF0)
#define HALJDHEKNFG__CTOR_OFFSET UNITYSDK_OFFSET(0x17CC5AE0)

inline static constexpr unsigned int HALJDHEKNFG_TypeDefinitionIndex = 56372;

class HALJDHEKNFG : public ::System::Object
{
public:
	static ::DKEDEFAFJKA** StaticGet_GEDDMNJKOJN()
	{
		return (::DKEDEFAFJKA**)Il2CppClass::FromTypeDefinitionIndex(HALJDHEKNFG_TypeDefinitionIndex)->GetStaticField(0x55900);
	}
	::ILKFDDOGMEH* FMCBFFFOJOE; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigDynamicValue*>* DDDKHOEELAM; // 0x18
	::MoleMole::Config::ConfigGadgetMetaData* HHIOAAMOOIH; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* ADBCPIONEAG; // 0x28
	::CNMGONAFCOM* _CDJEMJCADPA_k__BackingField; // 0x30
	::KGDOPHMJEOO* OPFMHKODBID; // 0x38
	::System::Int32 DOIOJNINBMH; // 0x40
	::KHBJBPCHDKH DNAJDEOLJDA; // 0x44
	::System::Int32 LJLHBGJCFCK; // 0x48
	::HMPBIDBEFAC KHLGBBCGAAP; // 0x4C
	::System::Int32 HHOALNMEPGF; // 0x50
	::UnityEngine::Vector3 ANPCDHHKADA; // 0x54
	::System::Int32 OOBAKNBPDBA; // 0x60
	::UnityEngine::Vector3 ELPMEEOAHBG; // 0x64
	::System::Int32 EELOGAABONJ; // 0x70
	::System::Int32 MBEKGILBJKI; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HALJDHEKNFG__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HALJDHEKNFG__CCTOR_OFFSET))();
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HALJDHEKNFG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HALJDHEKNFG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void GLNEOGCBAFC(::CNMGONAFCOM* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::CNMGONAFCOM*))((::PBYTE)hIl2Cpp + HALJDHEKNFG_GLNEOGCBAFC_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HALJDHEKNFG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::CNMGONAFCOM* GAKPMGNHJDP()
	{
		return ((::CNMGONAFCOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + HALJDHEKNFG_GAKPMGNHJDP_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HALJDHEKNFG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void GLEJHLPDKDN(::CNMGONAFCOM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::CNMGONAFCOM*))((::PBYTE)hIl2Cpp + HALJDHEKNFG_GLEJHLPDKDN_OFFSET))(this, HNKPIJBBEMN);
	}
};
