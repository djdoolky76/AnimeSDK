#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMODJLADAJC.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/PNHNJHNEDPG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class FGNGKMHBAJH;
class GGCJODAHAEM;
class GPDFKIMFBBM;
class LODKMMPEDHL;
class MHOMJFPEBDM;
class OOLAMPDHLNC;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GBIAJLIKMGP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15D0A3E0)
#define GBIAJLIKMGP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15D0A350)
#define GBIAJLIKMGP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15D0B210)
#define GBIAJLIKMGP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15D0B1B0)
#define GBIAJLIKMGP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15D0A4F0)
#define GBIAJLIKMGP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15D0A570)
#define GBIAJLIKMGP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15D0BA90)
#define GBIAJLIKMGP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15D0A4E0)
#define GBIAJLIKMGP_KFACFEIKBEF_OFFSET UNITYSDK_OFFSET(0x15D0A300)
#define GBIAJLIKMGP_PCFEHJMOIDH_OFFSET UNITYSDK_OFFSET(0x15D0B850)
#define GBIAJLIKMGP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15D0B700)
#define GBIAJLIKMGP__CTOR_OFFSET UNITYSDK_OFFSET(0x15D0A270)

inline static constexpr unsigned int GBIAJLIKMGP_TypeDefinitionIndex = 59736;

class GBIAJLIKMGP : public ::System::Object
{
public:
	::MoleMole::Config::DynamicInt* FFBDNEJDACC; // 0x10
	::MoleMole::Config::DynamicFloat* KIKLABEEIHF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::GPDFKIMFBBM*>* HIPMNALOONH; // 0x20
	::System::Collections::Generic::List_1<::GGCJODAHAEM*>* EAEBGACOCOI; // 0x28
	::MoleMole::Config::ValueCompareType GLMCODJCBHJ; // 0x30
	::PNHNJHNEDPG CHCKJGDOBFA; // 0x34
	::IMODJLADAJC DFODBPJCNLA; // 0x38
	::System::Int32 BDCIBIEDACL; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIAJLIKMGP__CTOR_OFFSET))(this);
	}

	::OOLAMPDHLNC* KFACFEIKBEF(::MHOMJFPEBDM* LDOKBKPFPFG)
	{
		return ((::OOLAMPDHLNC*(*)(::PVOID, ::MHOMJFPEBDM*))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_KFACFEIKBEF_OFFSET))(this, LDOKBKPFPFG);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::GBIAJLIKMGP* DFKGBHLNJNB()
	{
		return ((::GBIAJLIKMGP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GBIAJLIKMGP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GBIAJLIKMGP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FGNGKMHBAJH* PCFEHJMOIDH(::GBIAJLIKMGP* HBJOMBHDEDL, ::MHOMJFPEBDM* LDOKBKPFPFG, ::OOLAMPDHLNC* HJONGEBNAHE)
	{
		return ((::FGNGKMHBAJH*(*)(::GBIAJLIKMGP*, ::MHOMJFPEBDM*, ::OOLAMPDHLNC*))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_PCFEHJMOIDH_OFFSET))(HBJOMBHDEDL, LDOKBKPFPFG, HJONGEBNAHE);
	}

	static ::GBIAJLIKMGP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GBIAJLIKMGP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GBIAJLIKMGP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
