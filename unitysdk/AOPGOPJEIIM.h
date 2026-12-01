#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/System/Nullable_1.h"

#define AOPGOPJEIIM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x146E3DC0)
#define AOPGOPJEIIM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x146E3CE0)
#define AOPGOPJEIIM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x146E3E50)
#define AOPGOPJEIIM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x146E3C90)
#define AOPGOPJEIIM__CCTOR_OFFSET UNITYSDK_OFFSET(0x146E3D30)
#define AOPGOPJEIIM__CTOR_OFFSET UNITYSDK_OFFSET(0x146E3DB0)

inline static constexpr unsigned int AOPGOPJEIIM_TypeDefinitionIndex = 66305;

class AOPGOPJEIIM : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x9A; // 0x0
	::System::Boolean IJOFCOCJIPC; // 0x48
	::System::Boolean ONPLKENNFAF; // 0x49
	::System::Boolean BCBDHJGNDIB; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Nullable_1<::System::Single> PLCLGHENIFC; // 0x4C
	::System::Nullable_1<::System::Single> OLFOBFINJGB; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AOPGOPJEIIM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPGOPJEIIM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPGOPJEIIM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPGOPJEIIM_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOPGOPJEIIM_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::AOPGOPJEIIM* GNKOMIEMKDG()
	{
		return ((::AOPGOPJEIIM*(*)())((::PBYTE)hIl2Cpp + AOPGOPJEIIM_GNKOMIEMKDG_OFFSET))();
	}
};
