#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDPPDELAHKN_BLPKLNGDBKF_OFFSET UNITYSDK_OFFSET(0x15DC5500)
#define MDPPDELAHKN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15DC5410)
#define MDPPDELAHKN_NNCJGJBFFIK_OFFSET UNITYSDK_OFFSET(0x15DC5510)
#define MDPPDELAHKN__CTOR_OFFSET UNITYSDK_OFFSET(0x15DC5390)

inline static constexpr unsigned int MDPPDELAHKN_TypeDefinitionIndex = 62323;

class MDPPDELAHKN : public ::BOGHMNOJHMP
{
public:
	::System::Collections::Generic::List_1<::System::String*>* _DNGNKMBPDKP_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPPDELAHKN__CTOR_OFFSET))(this);
	}

	static ::MDPPDELAHKN* GNKOMIEMKDG()
	{
		return ((::MDPPDELAHKN*(*)())((::PBYTE)hIl2Cpp + MDPPDELAHKN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void BLPKLNGDBKF(::System::Collections::Generic::List_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MDPPDELAHKN_BLPKLNGDBKF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::String*>* NNCJGJBFFIK()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDPPDELAHKN_NNCJGJBFFIK_OFFSET))(this);
	}
};
