#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace System { class String; }

#define ALKPLFPJCBK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15797FB0)
#define ALKPLFPJCBK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15797E50)
#define ALKPLFPJCBK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15797F30)
#define ALKPLFPJCBK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15797DF0)
#define ALKPLFPJCBK__CCTOR_OFFSET UNITYSDK_OFFSET(0x15797EA0)
#define ALKPLFPJCBK__CTOR_OFFSET UNITYSDK_OFFSET(0x15797F20)

inline static constexpr unsigned int ALKPLFPJCBK_TypeDefinitionIndex = 93801;

class ALKPLFPJCBK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x96; // 0x0
	::System::String* PEBCMFNOFAE; // 0x48
	::System::String* KEPEDEANENI; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALKPLFPJCBK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKPLFPJCBK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKPLFPJCBK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKPLFPJCBK_GETCLASSID_OFFSET))(this);
	}

	static ::ALKPLFPJCBK* GNKOMIEMKDG()
	{
		return ((::ALKPLFPJCBK*(*)())((::PBYTE)hIl2Cpp + ALKPLFPJCBK_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKPLFPJCBK_DIOHMLKHOHL_OFFSET))(this);
	}
};
