#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DCKNPDPIBDO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17C035A0)
#define DCKNPDPIBDO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17C03540)
#define DCKNPDPIBDO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17C04170)
#define DCKNPDPIBDO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17C041F0)
#define DCKNPDPIBDO__CTOR_OFFSET UNITYSDK_OFFSET(0x17C06350)

inline static constexpr unsigned int DCKNPDPIBDO_TypeDefinitionIndex = 71196;

class DCKNPDPIBDO : public ::System::Object
{
public:
	::BCBFFNCKACP* PDFBJGJMECH; // 0x10
	::BCBFFNCKACP* KOEJINOBELC; // 0x18
	::MoleMole::Config::ConfigPosRot* FEGNFGFFKKH; // 0x20
	::MoleMole::Config::DynamicFloat* LPGHJAMAHMD; // 0x28
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PGKKNHBHGEI; // 0x30
	::MoleMole::Config::DynamicInt* FONLBMJPNEG; // 0x38
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* CICOAKPGBAL; // 0x40
	::MoleMole::Config::DynamicInt* CHOKIEHBNNA; // 0x48
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x50
	::MoleMole::Config::DynamicInt* NFGKMJNFMPH; // 0x58
	::MoleMole::Config::DynamicInt* EIHLHAHOKEK; // 0x60
	::MoleMole::Config::ConfigPosRot* BJFHKGEMDOG; // 0x68
	::BCBFFNCKACP* ENBJFIHGDKO; // 0x70
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x78
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MGGAAHGHJHG; // 0x80
	::BCBFFNCKACP* DPPJNDNGCBN; // 0x88
	::MoleMole::Config::DynamicFloat* KLHEHGANBJP; // 0x90
	::MoleMole::Config::ConfigPosRot* JCFHACNEHAG; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCKNPDPIBDO__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCKNPDPIBDO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCKNPDPIBDO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCKNPDPIBDO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DCKNPDPIBDO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
