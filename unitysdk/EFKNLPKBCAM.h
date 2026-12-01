#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOMEKCMCJEC.h"
#include "unitysdk/LJHJIHPGGCN.h"
#include "unitysdk/MoleMole/Config/RuntimePolygonBound.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EFKNLPKBCAM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x756450)
#define EFKNLPKBCAM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x7563F0)
#define EFKNLPKBCAM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x756360)
#define EFKNLPKBCAM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x756460)

inline static constexpr unsigned int EFKNLPKBCAM_TypeDefinitionIndex = 45370;

struct alignas(8) EFKNLPKBCAM
{
	::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* CMOFAGOIBFK; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::RuntimePolygonBound>* DNFEGCMEDEH; // 0x18
	::System::String* LPGPDNDNHJP; // 0x20
	::System::Collections::Generic::List_1<::LJHJIHPGGCN>* NIBABBNEONG; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::GameplayTag>* GCBIKMCOGND; // 0x30
	::IOMEKCMCJEC FJJLJKCKOGA; // 0x38
	::System::Boolean NKEGJINAENJ; // 0x3C
	::System::Boolean BLMGGENECNM; // 0x3D
	::System::Boolean OAFIEBLMMPC; // 0x3E

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EFKNLPKBCAM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFKNLPKBCAM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFKNLPKBCAM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EFKNLPKBCAM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
