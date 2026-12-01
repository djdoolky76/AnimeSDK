#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class BBIHDMAFLDE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMDEIMLJCLO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x165A37F0)
#define IMDEIMLJCLO_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x165A3680)
#define IMDEIMLJCLO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x165A3880)
#define IMDEIMLJCLO_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x165A35E0)
#define IMDEIMLJCLO__CCTOR_OFFSET UNITYSDK_OFFSET(0x165A36D0)
#define IMDEIMLJCLO__CTOR_OFFSET UNITYSDK_OFFSET(0x165A3750)

inline static constexpr unsigned int IMDEIMLJCLO_TypeDefinitionIndex = 87503;

class IMDEIMLJCLO : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xE3; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BBIHDMAFLDE*>* AEFNCBFKAIB; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IMDEIMLJCLO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDEIMLJCLO__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDEIMLJCLO_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDEIMLJCLO_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDEIMLJCLO_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::IMDEIMLJCLO* GNKOMIEMKDG()
	{
		return ((::IMDEIMLJCLO*(*)())((::PBYTE)hIl2Cpp + IMDEIMLJCLO_GNKOMIEMKDG_OFFSET))();
	}
};
