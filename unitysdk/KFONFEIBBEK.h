#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace System { class String; }

#define KFONFEIBBEK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14AD2C40)
#define KFONFEIBBEK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14AD2B60)
#define KFONFEIBBEK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14AD2CD0)
#define KFONFEIBBEK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14AD2B00)
#define KFONFEIBBEK__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AD2BB0)
#define KFONFEIBBEK__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD2C30)

inline static constexpr unsigned int KFONFEIBBEK_TypeDefinitionIndex = 95395;

class KFONFEIBBEK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xC3; // 0x0
	::System::String* PCPFJCJECKB; // 0x48
	::System::Single HPILIAKKAAI; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFONFEIBBEK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFONFEIBBEK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFONFEIBBEK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFONFEIBBEK_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFONFEIBBEK_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::KFONFEIBBEK* GNKOMIEMKDG()
	{
		return ((::KFONFEIBBEK*(*)())((::PBYTE)hIl2Cpp + KFONFEIBBEK_GNKOMIEMKDG_OFFSET))();
	}
};
