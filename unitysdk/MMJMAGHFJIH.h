#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

#define MMJMAGHFJIH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1429AC60)
#define MMJMAGHFJIH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1429AB00)
#define MMJMAGHFJIH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1429ABE0)
#define MMJMAGHFJIH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1429AAC0)
#define MMJMAGHFJIH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1429AB50)
#define MMJMAGHFJIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1429ABD0)

inline static constexpr unsigned int MMJMAGHFJIH_TypeDefinitionIndex = 48460;

class MMJMAGHFJIH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x8E; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MMJMAGHFJIH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJMAGHFJIH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJMAGHFJIH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJMAGHFJIH_GETCLASSID_OFFSET))(this);
	}

	static ::MMJMAGHFJIH* GNKOMIEMKDG()
	{
		return ((::MMJMAGHFJIH*(*)())((::PBYTE)hIl2Cpp + MMJMAGHFJIH_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMJMAGHFJIH_DIOHMLKHOHL_OFFSET))(this);
	}
};
