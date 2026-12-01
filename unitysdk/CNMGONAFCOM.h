#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LCNOKPIKJGM;
class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigViewObjectTraitBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CNMGONAFCOM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17034E80)
#define CNMGONAFCOM_ENGLAANIFBH_OFFSET UNITYSDK_OFFSET(0x17034F90)
#define CNMGONAFCOM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17034A60)
#define CNMGONAFCOM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17034A00)
#define CNMGONAFCOM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17034490)
#define CNMGONAFCOM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17034510)
#define CNMGONAFCOM_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x170352A0)
#define CNMGONAFCOM__CTOR_OFFSET UNITYSDK_OFFSET(0x17034F80)

inline static constexpr unsigned int CNMGONAFCOM_TypeDefinitionIndex = 72508;

class CNMGONAFCOM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigViewObjectTraitBase*>* OGPPHEANNFG; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* PPKOJGOGEMF; // 0x18
	::System::Int32 MBEKGILBJKI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMGONAFCOM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CNMGONAFCOM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CNMGONAFCOM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::CNMGONAFCOM* DFKGBHLNJNB()
	{
		return ((::CNMGONAFCOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMGONAFCOM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CNMGONAFCOM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::CNMGONAFCOM* ENGLAANIFBH(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::CNMGONAFCOM*(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + CNMGONAFCOM_ENGLAANIFBH_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CNMGONAFCOM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean KNFLMDJMDHD(::LCNOKPIKJGM* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + CNMGONAFCOM_KNFLMDJMDHD_OFFSET))(this, JFOCNGJBBPF);
	}
};
