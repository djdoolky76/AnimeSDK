#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class BBGBBECMGGA;
namespace System { class Object; }

#define IGDMENCIKFD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1167E5F0)
#define IGDMENCIKFD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1167E370)
#define IGDMENCIKFD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1167E490)
#define IGDMENCIKFD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1167E540)
#define IGDMENCIKFD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1167E240)
#define IGDMENCIKFD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1167E3C0)
#define IGDMENCIKFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1167E440)

inline static constexpr unsigned int IGDMENCIKFD_TypeDefinitionIndex = 62707;

class IGDMENCIKFD : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x11; // 0x0
	::Il2CppArray<::System::Object*>* LDHMHJHMCBK; // 0x48
	::BBGBBECMGGA* CFNBGEGFLIB; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGDMENCIKFD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDMENCIKFD__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDMENCIKFD_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDMENCIKFD_GETCLASSID_OFFSET))(this);
	}

	static ::IGDMENCIKFD* GNKOMIEMKDG()
	{
		return ((::IGDMENCIKFD*(*)())((::PBYTE)hIl2Cpp + IGDMENCIKFD_GNKOMIEMKDG_OFFSET))();
	}

	::IGDMENCIKFD* KBMCCJFGBFI(::System::Single DNHCCJCKOOH)
	{
		return ((::IGDMENCIKFD*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IGDMENCIKFD_KBMCCJFGBFI_OFFSET))(this, DNHCCJCKOOH);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDMENCIKFD_DIOHMLKHOHL_OFFSET))(this);
	}
};
