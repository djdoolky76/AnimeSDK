#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class JNHNGDCJPIM;
class LODKMMPEDHL;
class OGGIFABIJHN;
namespace MoleMole::Config { class DynamicFloat; }

#define POAJBDMGNKG_BDPNMEOCHGA_OFFSET UNITYSDK_OFFSET(0x18E813D0)
#define POAJBDMGNKG_FCLLBCJDAKK_OFFSET UNITYSDK_OFFSET(0x18E812A0)
#define POAJBDMGNKG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18E829B0)
#define POAJBDMGNKG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18E82950)
#define POAJBDMGNKG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18E81A50)
#define POAJBDMGNKG_GMBACJLGIPB_OFFSET UNITYSDK_OFFSET(0x18E81500)
#define POAJBDMGNKG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18E81AD0)
#define POAJBDMGNKG__CTOR_OFFSET UNITYSDK_OFFSET(0x18E82EA0)

inline static constexpr unsigned int POAJBDMGNKG_TypeDefinitionIndex = 67704;

class POAJBDMGNKG : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* OBNPJLEEPML; // 0x10
	::MoleMole::Config::DynamicFloat* NGINAMGJHPE; // 0x18
	::MoleMole::Config::DynamicFloat* DMIDAABFHOG; // 0x20
	::MoleMole::Config::DynamicFloat* GGMNLNFEHPM; // 0x28
	::MoleMole::Config::DynamicFloat* CPBLLLDLKGN; // 0x30
	::MoleMole::Config::DynamicFloat* OEDHJDLPBPI; // 0x38
	::MoleMole::Config::DynamicFloat* ELIHJAGKPHL; // 0x40
	::System::Int32 DFPLEMNCGNG; // 0x48
	::MoleMole::Config::BuffGroupName OPJPFFHJKCD; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POAJBDMGNKG__CTOR_OFFSET))(this);
	}

	::System::Void FCLLBCJDAKK(::JNHNGDCJPIM* EPKNPIABJKN, ::OGGIFABIJHN* GGFNKIOGMKJ)
	{
		return ((::System::Void(*)(::PVOID, ::JNHNGDCJPIM*, ::OGGIFABIJHN*))((::PBYTE)hIl2Cpp + POAJBDMGNKG_FCLLBCJDAKK_OFFSET))(this, EPKNPIABJKN, GGFNKIOGMKJ);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + POAJBDMGNKG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + POAJBDMGNKG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void GMBACJLGIPB(::System::Int32 PAHCDODJKAI, ::JNHNGDCJPIM* EPKNPIABJKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::JNHNGDCJPIM*))((::PBYTE)hIl2Cpp + POAJBDMGNKG_GMBACJLGIPB_OFFSET))(this, PAHCDODJKAI, EPKNPIABJKN);
	}

	static ::System::Void BDPNMEOCHGA(::JNHNGDCJPIM* EPKNPIABJKN)
	{
		return ((::System::Void(*)(::JNHNGDCJPIM*))((::PBYTE)hIl2Cpp + POAJBDMGNKG_BDPNMEOCHGA_OFFSET))(EPKNPIABJKN);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + POAJBDMGNKG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + POAJBDMGNKG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
