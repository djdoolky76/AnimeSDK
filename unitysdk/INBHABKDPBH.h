#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHLGHKNOGIC;
namespace Foundation { template <typename T1, typename T2> class PriorityQueue_2; }

#define INBHABKDPBH_EAPNCMEELBO_OFFSET UNITYSDK_OFFSET(0x1FC86D40)
#define INBHABKDPBH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FC86CD0)
#define INBHABKDPBH_MKOCGBLCBOH_OFFSET UNITYSDK_OFFSET(0x1FC86F60)
#define INBHABKDPBH_PFELHBPGPEN_OFFSET UNITYSDK_OFFSET(0x1FC86DD0)
#define INBHABKDPBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC86C20)

inline static constexpr unsigned int INBHABKDPBH_TypeDefinitionIndex = 34986;

class INBHABKDPBH : public ::System::Object
{
public:
	::Foundation::PriorityQueue_2<::MHLGHKNOGIC*, ::MHLGHKNOGIC*>* OMCJKLIKNGH; // 0x10
	::System::Boolean OGDOPANCILG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBHABKDPBH__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBHABKDPBH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAPNCMEELBO(::MHLGHKNOGIC* DCBKODBLKJL)
	{
		return ((::System::Void(*)(::PVOID, ::MHLGHKNOGIC*))((::PBYTE)hIl2Cpp + INBHABKDPBH_EAPNCMEELBO_OFFSET))(this, DCBKODBLKJL);
	}

	::System::Void PFELHBPGPEN(::System::Int64 KCKCFEEKGDD, ::System::Int32 AJGNFLPEJHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int32))((::PBYTE)hIl2Cpp + INBHABKDPBH_PFELHBPGPEN_OFFSET))(this, KCKCFEEKGDD, AJGNFLPEJHA);
	}

	::System::Boolean MKOCGBLCBOH(::MHLGHKNOGIC*& DCBKODBLKJL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MHLGHKNOGIC*&))((::PBYTE)hIl2Cpp + INBHABKDPBH_MKOCGBLCBOH_OFFSET))(this, DCBKODBLKJL);
	}
};
