#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/JADJKKKNOFN_PFMEBHHLOGH.h"

#define JADJKKKNOFN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1C906610)
#define JADJKKKNOFN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1C9064B0)
#define JADJKKKNOFN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1C906590)
#define JADJKKKNOFN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1C906400)
#define JADJKKKNOFN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C906500)
#define JADJKKKNOFN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C906580)

inline static constexpr unsigned int JADJKKKNOFN_TypeDefinitionIndex = 57823;

class JADJKKKNOFN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x23; // 0x0
	::JADJKKKNOFN_PFMEBHHLOGH BFPGMOJHCNG; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JADJKKKNOFN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JADJKKKNOFN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JADJKKKNOFN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JADJKKKNOFN_GETCLASSID_OFFSET))(this);
	}

	static ::JADJKKKNOFN* GNKOMIEMKDG()
	{
		return ((::JADJKKKNOFN*(*)())((::PBYTE)hIl2Cpp + JADJKKKNOFN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JADJKKKNOFN_DIOHMLKHOHL_OFFSET))(this);
	}
};
