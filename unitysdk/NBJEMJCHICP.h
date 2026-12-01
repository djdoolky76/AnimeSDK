#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class CCILMEKMDIL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBJEMJCHICP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15FB68F0)
#define NBJEMJCHICP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15FB6730)
#define NBJEMJCHICP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15FB6980)
#define NBJEMJCHICP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15FB6650)
#define NBJEMJCHICP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FB6780)
#define NBJEMJCHICP__CTOR_OFFSET UNITYSDK_OFFSET(0x15FB6800)

inline static constexpr unsigned int NBJEMJCHICP_TypeDefinitionIndex = 47503;

class NBJEMJCHICP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x60; // 0x0
	::System::Collections::Generic::List_1<::CCILMEKMDIL*>* EODLCKJFFGJ; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* MBKONLADDLH; // 0x50
	::System::Collections::Generic::List_1<::System::Int32>* IIOBCBIJBMB; // 0x58
	::System::Int32 MFABJHHMMBA; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NBJEMJCHICP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBJEMJCHICP__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBJEMJCHICP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBJEMJCHICP_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBJEMJCHICP_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::NBJEMJCHICP* GNKOMIEMKDG()
	{
		return ((::NBJEMJCHICP*(*)())((::PBYTE)hIl2Cpp + NBJEMJCHICP_GNKOMIEMKDG_OFFSET))();
	}
};
