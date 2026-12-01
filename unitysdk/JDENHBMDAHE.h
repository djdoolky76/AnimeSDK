#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKCLJLMMECD.h"

class JAMCMFGEAIM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JDENHBMDAHE_AJJJLACKMMJ_OFFSET UNITYSDK_OFFSET(0x178548B0)
#define JDENHBMDAHE_BIIFHCHGJID_OFFSET UNITYSDK_OFFSET(0x17854910)
#define JDENHBMDAHE_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x17854700)
#define JDENHBMDAHE_CIJIMKCONIN_OFFSET UNITYSDK_OFFSET(0x17854800)
#define JDENHBMDAHE_HNGIGFPCPCM_OFFSET UNITYSDK_OFFSET(0x17854670)
#define JDENHBMDAHE_MAANJPMEIEO_OFFSET UNITYSDK_OFFSET(0x17854A50)
#define JDENHBMDAHE_OMOPKAPHOPK_OFFSET UNITYSDK_OFFSET(0x178549C0)
#define JDENHBMDAHE__CTOR_OFFSET UNITYSDK_OFFSET(0x17854790)

inline static constexpr unsigned int JDENHBMDAHE_TypeDefinitionIndex = 65798;

class JDENHBMDAHE : public ::LKCLJLMMECD
{
public:
	::System::Collections::Generic::List_1<::System::UInt64>* AEKLCJEANOI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENHBMDAHE__CTOR_OFFSET))(this);
	}

	::System::Void HNGIGFPCPCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENHBMDAHE_HNGIGFPCPCM_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENHBMDAHE_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void CIJIMKCONIN(::System::Int32 NDPCGAOIKGD, ::System::Int32 MLGHFBEMGLA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JDENHBMDAHE_CIJIMKCONIN_OFFSET))(this, NDPCGAOIKGD, MLGHFBEMGLA);
	}

	::System::UInt64 AJJJLACKMMJ(::System::Int32 NDPCGAOIKGD, ::System::Int32 MLGHFBEMGLA)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JDENHBMDAHE_AJJJLACKMMJ_OFFSET))(this, NDPCGAOIKGD, MLGHFBEMGLA);
	}

	::System::Boolean BIIFHCHGJID(::System::Int32 NDPCGAOIKGD, ::System::Int32 MLGHFBEMGLA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JDENHBMDAHE_BIIFHCHGJID_OFFSET))(this, NDPCGAOIKGD, MLGHFBEMGLA);
	}

	::System::Void OMOPKAPHOPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDENHBMDAHE_OMOPKAPHOPK_OFFSET))(this);
	}

	::JDENHBMDAHE* MAANJPMEIEO(::System::Int32 NLNMPJOJNGE, ::JAMCMFGEAIM* DCILDJDMLEN)
	{
		return ((::JDENHBMDAHE*(*)(::PVOID, ::System::Int32, ::JAMCMFGEAIM*))((::PBYTE)hIl2Cpp + JDENHBMDAHE_MAANJPMEIEO_OFFSET))(this, NLNMPJOJNGE, DCILDJDMLEN);
	}
};
