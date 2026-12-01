#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HCIFACDLEGB;
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_NDCPCCGLPHC_CFNEEIANNMJ_OFFSET UNITYSDK_OFFSET(0x14207850)
#define BGMLGNCIHOA_NDCPCCGLPHC_OAFAKABAHIB_OFFSET UNITYSDK_OFFSET(0x142078C0)
#define BGMLGNCIHOA_NDCPCCGLPHC__CTOR_OFFSET UNITYSDK_OFFSET(0x14207840)

inline static constexpr unsigned int BGMLGNCIHOA_NDCPCCGLPHC_TypeDefinitionIndex = 79322;

class BGMLGNCIHOA_NDCPCCGLPHC : public ::System::Object
{
public:
	::System::Action_1<::HCIFACDLEGB*>* BIOHJAKCKMP; // 0x10
	::System::Action_1<::HCIFACDLEGB*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NDCPCCGLPHC__CTOR_OFFSET))(this);
	}

	::System::Void CFNEEIANNMJ(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NDCPCCGLPHC_CFNEEIANNMJ_OFFSET))(this, MKNHOOEHMHI);
	}

	::System::Void OAFAKABAHIB(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_NDCPCCGLPHC_OAFAKABAHIB_OFFSET))(this, MKNHOOEHMHI);
	}
};
