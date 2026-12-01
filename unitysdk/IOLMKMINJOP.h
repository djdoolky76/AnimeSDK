#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class MonoEffectPluginScreenEffect; }

#define IOLMKMINJOP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1CB47740)
#define IOLMKMINJOP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1CB475E0)
#define IOLMKMINJOP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1CB476C0)
#define IOLMKMINJOP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1CB47590)
#define IOLMKMINJOP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB47630)
#define IOLMKMINJOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB476B0)

inline static constexpr unsigned int IOLMKMINJOP_TypeDefinitionIndex = 60853;

class IOLMKMINJOP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x71; // 0x0
	::MoleMole::MonoEffectPluginScreenEffect* LPNPFMMCDBK; // 0x48
	::System::Boolean FDJBEPAJEGH; // 0x50
	::System::Byte _padding0[0x3];
	::System::Single JKHACIAABAI; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOLMKMINJOP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLMKMINJOP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLMKMINJOP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLMKMINJOP_GETCLASSID_OFFSET))(this);
	}

	static ::IOLMKMINJOP* GNKOMIEMKDG()
	{
		return ((::IOLMKMINJOP*(*)())((::PBYTE)hIl2Cpp + IOLMKMINJOP_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLMKMINJOP_DIOHMLKHOHL_OFFSET))(this);
	}
};
