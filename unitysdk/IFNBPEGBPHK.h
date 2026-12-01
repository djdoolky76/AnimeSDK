#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define IFNBPEGBPHK_BGANKHKLAGM_OFFSET UNITYSDK_OFFSET(0x13C6AA80)
#define IFNBPEGBPHK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13C6A7C0)
#define IFNBPEGBPHK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13C6A440)
#define IFNBPEGBPHK_LCDAJCPPOFO_OFFSET UNITYSDK_OFFSET(0x13C6A9D0)
#define IFNBPEGBPHK__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6A430)

inline static constexpr unsigned int IFNBPEGBPHK_TypeDefinitionIndex = 79812;

class IFNBPEGBPHK : public ::System::Object
{
public:
	::System::String* FLLIGGDKBJM; // 0x10
	::System::Single EGILDPNKGLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNBPEGBPHK__CTOR_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IFNBPEGBPHK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IFNBPEGBPHK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean LCDAJCPPOFO(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IFNBPEGBPHK_LCDAJCPPOFO_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean BGANKHKLAGM(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IFNBPEGBPHK_BGANKHKLAGM_OFFSET))(this, HJONGEBNAHE);
	}
};
