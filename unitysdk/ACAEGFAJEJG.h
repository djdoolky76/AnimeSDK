#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define ACAEGFAJEJG_ACCHGNLBBBJ_OFFSET UNITYSDK_OFFSET(0x14491230)
#define ACAEGFAJEJG_AIAKJMPOLNJ_OFFSET UNITYSDK_OFFSET(0x14490620)
#define ACAEGFAJEJG_DBEKEKINCOF_OFFSET UNITYSDK_OFFSET(0x144910C0)
#define ACAEGFAJEJG_DPOFKECJCJF_OFFSET UNITYSDK_OFFSET(0x14490EB0)
#define ACAEGFAJEJG_GDEHDKCCCDB_OFFSET UNITYSDK_OFFSET(0x144910D0)
#define ACAEGFAJEJG_MPJECKPAHCP_OFFSET UNITYSDK_OFFSET(0x14490240)
#define ACAEGFAJEJG_PAIPAJGNCOE_OFFSET UNITYSDK_OFFSET(0x14490BA0)
#define ACAEGFAJEJG_PDGGJPIMLCN_OFFSET UNITYSDK_OFFSET(0x14490B90)
#define ACAEGFAJEJG__CTOR_OFFSET UNITYSDK_OFFSET(0x144901E0)

inline static constexpr unsigned int ACAEGFAJEJG_TypeDefinitionIndex = 80377;

class ACAEGFAJEJG : public ::System::Object
{
public:
	::UnityEngine::GameObject* DJDPIOMJAPI; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* GEOFKNMCMGA; // 0x18
	::System::UInt32 FAPACMPGGIO; // 0x20
	::System::Int32 ICIOKIAHMEK; // 0x24
	::System::Int32 BPDPEFJIIDD; // 0x28
	::System::UInt32 KJDKMBBBAEK; // 0x2C
	::Foundation::Coroutine::CoroutineHandle EHLAFLDOPDF; // 0x30
	::System::Boolean MAOKLDBANPE; // 0x34
	::System::Boolean MFDOCMEFKPE; // 0x35

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAEGFAJEJG__CTOR_OFFSET))(this);
	}

	::System::Void MPJECKPAHCP(::System::Int32 CGCNECKLAHH, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + ACAEGFAJEJG_MPJECKPAHCP_OFFSET))(this, CGCNECKLAHH, HJCGMCBJIIM);
	}

	::System::UInt32 PDGGJPIMLCN()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAEGFAJEJG_PDGGJPIMLCN_OFFSET))(this);
	}

	::System::Void AIAKJMPOLNJ(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ACAEGFAJEJG_AIAKJMPOLNJ_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void PAIPAJGNCOE(::System::UInt32 JIOMAEICHDO, ::System::UInt32 JKLECPKHDDM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + ACAEGFAJEJG_PAIPAJGNCOE_OFFSET))(this, JIOMAEICHDO, JKLECPKHDDM);
	}

	::System::Void DPOFKECJCJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAEGFAJEJG_DPOFKECJCJF_OFFSET))(this);
	}

	::System::Void DBEKEKINCOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAEGFAJEJG_DBEKEKINCOF_OFFSET))(this);
	}

	::System::Void GDEHDKCCCDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACAEGFAJEJG_GDEHDKCCCDB_OFFSET))(this);
	}

	::System::Void ACCHGNLBBBJ(::System::UInt32 JIOMAEICHDO, ::System::UInt32 JKLECPKHDDM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + ACAEGFAJEJG_ACCHGNLBBBJ_OFFSET))(this, JIOMAEICHDO, JKLECPKHDDM);
	}
};
