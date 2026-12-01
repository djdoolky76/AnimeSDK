#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class PEAGKFNEMCH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PHEKKFJFIJH_AFPPINAMPIC_OFFSET UNITYSDK_OFFSET(0x1539C530)
#define PHEKKFJFIJH_JDDPEDBCPKN_OFFSET UNITYSDK_OFFSET(0x1539C440)
#define PHEKKFJFIJH_JJPPEJNFKGD_OFFSET UNITYSDK_OFFSET(0x1539C290)
#define PHEKKFJFIJH_LJDGDNPIBKO_OFFSET UNITYSDK_OFFSET(0x1539C3B0)
#define PHEKKFJFIJH_OLFHAAKAMFP_OFFSET UNITYSDK_OFFSET(0x1539C550)
#define PHEKKFJFIJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1539C4B0)

inline static constexpr unsigned int PHEKKFJFIJH_TypeDefinitionIndex = 55111;

class PHEKKFJFIJH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKKFJFIJH__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::PEAGKFNEMCH*>* JJPPEJNFKGD()
	{
		return ((::System::Collections::Generic::List_1<::PEAGKFNEMCH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKKFJFIJH_JJPPEJNFKGD_OFFSET))(this);
	}

	::System::Void LJDGDNPIBKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKKFJFIJH_LJDGDNPIBKO_OFFSET))(this);
	}

	::System::Void AFPPINAMPIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKKFJFIJH_AFPPINAMPIC_OFFSET))(this);
	}

	::System::Void OLFHAAKAMFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKKFJFIJH_OLFHAAKAMFP_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid JDDPEDBCPKN()
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEKKFJFIJH_JDDPEDBCPKN_OFFSET))(this);
	}
};
