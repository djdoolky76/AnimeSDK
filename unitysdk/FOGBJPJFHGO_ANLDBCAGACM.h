#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOGBJPJFHGO_OOPNDADLAGN;
class PMDIFKKOFDE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOGBJPJFHGO_ANLDBCAGACM_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1387FD40)
#define FOGBJPJFHGO_ANLDBCAGACM_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1387FC60)
#define FOGBJPJFHGO_ANLDBCAGACM__CTOR_OFFSET UNITYSDK_OFFSET(0x1387FC50)

inline static constexpr unsigned int FOGBJPJFHGO_ANLDBCAGACM_TypeDefinitionIndex = 81973;

class FOGBJPJFHGO_ANLDBCAGACM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HICIJLFGCNL; // 0x10
	::PMDIFKKOFDE* BLPKPKNCCOE; // 0x18
	::System::String* IIGFKGGJACH; // 0x20
	::FOGBJPJFHGO_OOPNDADLAGN* PHHDCIKMJBO; // 0x28
	::System::Int32 LFDCJENOMMH; // 0x30
	::System::Int32 MEHLOJAEBFL; // 0x34
	::System::Int32 HEEMNAJBPAJ; // 0x38
	::System::UInt32 EHDCPAPHGCP; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_ANLDBCAGACM__CTOR_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_ANLDBCAGACM_ODLFGIMHFDH_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGBJPJFHGO_ANLDBCAGACM_APNCIOJFPAP_OFFSET))(this);
	}
};
