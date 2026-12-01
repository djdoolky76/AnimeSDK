#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKMMKKANLJD.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNHNGDCJPIM;
class LODKMMPEDHL;
class OGGIFABIJHN;
namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define HGFBGELBPFP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xCFF2FD0)
#define HGFBGELBPFP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xCFF2F40)
#define HGFBGELBPFP_FCLLBCJDAKK_OFFSET UNITYSDK_OFFSET(0xCFF2B50)
#define HGFBGELBPFP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xCFF3860)
#define HGFBGELBPFP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xCFF3800)
#define HGFBGELBPFP_FROMFLX_OFFSET UNITYSDK_OFFSET(0xCFF30E0)
#define HGFBGELBPFP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xCFF3160)
#define HGFBGELBPFP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xCFF3BA0)
#define HGFBGELBPFP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xCFF30D0)
#define HGFBGELBPFP_NBIHNAJCOBF_OFFSET UNITYSDK_OFFSET(0xCFF3EB0)
#define HGFBGELBPFP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xCFF3D00)
#define HGFBGELBPFP__CTOR_OFFSET UNITYSDK_OFFSET(0xCFF3B90)

inline static constexpr unsigned int HGFBGELBPFP_TypeDefinitionIndex = 94163;

class HGFBGELBPFP : public ::IKMMKKANLJD
{
public:
	::MoleMole::Config::ConfigEntityAttackProperty* KLIIPKANGOA; // 0x10
	::MoleMole::Config::DynamicFloat* GNHBHHKNHML; // 0x18
	::MoleMole::Config::DynamicFloat* GAOOPDGNGLK; // 0x20
	::MoleMole::Config::DynamicFloat* LLEGMNDFFAH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFBGELBPFP__CTOR_OFFSET))(this);
	}

	::System::Void FCLLBCJDAKK(::JNHNGDCJPIM* EPKNPIABJKN, ::OGGIFABIJHN* GGFNKIOGMKJ)
	{
		return ((::System::Void(*)(::PVOID, ::JNHNGDCJPIM*, ::OGGIFABIJHN*))((::PBYTE)hIl2Cpp + HGFBGELBPFP_FCLLBCJDAKK_OFFSET))(this, EPKNPIABJKN, GGFNKIOGMKJ);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HGFBGELBPFP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::IKMMKKANLJD* DFKGBHLNJNB()
	{
		return ((::IKMMKKANLJD*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFBGELBPFP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGFBGELBPFP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HGFBGELBPFP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HGFBGELBPFP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HGFBGELBPFP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HGFBGELBPFP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HGFBGELBPFP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HGFBGELBPFP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HGFBGELBPFP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HGFBGELBPFP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HGFBGELBPFP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HGFBGELBPFP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void NBIHNAJCOBF(::JNHNGDCJPIM* JHCNJMPAMGC, ::OGGIFABIJHN* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::JNHNGDCJPIM*, ::OGGIFABIJHN*))((::PBYTE)hIl2Cpp + HGFBGELBPFP_NBIHNAJCOBF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
