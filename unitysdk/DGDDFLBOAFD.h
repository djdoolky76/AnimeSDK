#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGDDFLBOAFD_PKNANJJDBCI.h"
#include "unitysdk/EEDGMEGNFCG.h"

class BBGBBECMGGA;
namespace System { class Action; }

#define DGDDFLBOAFD_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x132678C0)
#define DGDDFLBOAFD_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x13267650)
#define DGDDFLBOAFD_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13267840)
#define DGDDFLBOAFD_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x13267720)
#define DGDDFLBOAFD__CCTOR_OFFSET UNITYSDK_OFFSET(0x132676A0)
#define DGDDFLBOAFD__CTOR_OFFSET UNITYSDK_OFFSET(0x13267830)

inline static constexpr unsigned int DGDDFLBOAFD_TypeDefinitionIndex = 82776;

class DGDDFLBOAFD : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x222; // 0x0
	::BBGBBECMGGA* KPCJKBKJBBN; // 0x50
	::System::Action* CIIEFEDMGEL; // 0x58
	::DGDDFLBOAFD_PKNANJJDBCI FKHELPMBCBJ; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGDDFLBOAFD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDDFLBOAFD__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDDFLBOAFD_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDDFLBOAFD_ONCLEAN_OFFSET))(this);
	}

	static ::DGDDFLBOAFD* GNKOMIEMKDG()
	{
		return ((::DGDDFLBOAFD*(*)())((::PBYTE)hIl2Cpp + DGDDFLBOAFD_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDDFLBOAFD_DIOHMLKHOHL_OFFSET))(this);
	}
};
