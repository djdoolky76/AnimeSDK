#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/GFGLPJPJPHG_MCGFBBOCFMI.h"
#include "unitysdk/UnityEngine/AI/ObstacleAvoidanceType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::AI { class NavMeshAgent; }
namespace UnityEngine::AI { class NavMeshPath; }

#define GFGLPJPJPHG_BFAIJEPKNMM_OFFSET UNITYSDK_OFFSET(0x151E8780)
#define GFGLPJPJPHG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x151E86F0)
#define GFGLPJPJPHG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x151E8440)
#define GFGLPJPJPHG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x151E85A0)
#define GFGLPJPJPHG_LEOMOHNIGFH_OFFSET UNITYSDK_OFFSET(0x151E86A0)
#define GFGLPJPJPHG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x151E8250)
#define GFGLPJPJPHG__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E8490)
#define GFGLPJPJPHG__CTOR_OFFSET UNITYSDK_OFFSET(0x151E8510)

inline static constexpr unsigned int GFGLPJPJPHG_TypeDefinitionIndex = 80669;

class GFGLPJPJPHG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x25; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* OGODLIDICAB; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* LJGBNAJABAK; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OAEHFADJBIP; // 0x58
	::UnityEngine::AI::NavMeshPath* IIBECPAPLMI; // 0x60
	::UnityEngine::AI::NavMeshAgent* NFNNCBBLNNI; // 0x68
	::Il2CppArray<::UnityEngine::Vector3>* IPKHLEFGPFM; // 0x70
	::System::Int32 FMEJAEHMNJP; // 0x78
	::GFGLPJPJPHG_MCGFBBOCFMI IEPLPEEFEEN; // 0x7C
	::UnityEngine::AI::ObstacleAvoidanceType CPIAKLPMNOA; // 0x80
	::System::Single FEFAFNKMMIE; // 0x84
	::System::Boolean OGMFPHMHPPC; // 0x88
	::System::Boolean EEKPHNGMHCG; // 0x89
	::System::Boolean KDBNCOFADPM; // 0x8A

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFGLPJPJPHG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGLPJPJPHG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGLPJPJPHG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGLPJPJPHG_GETCLASSID_OFFSET))(this);
	}

	static ::GFGLPJPJPHG* GNKOMIEMKDG()
	{
		return ((::GFGLPJPJPHG*(*)())((::PBYTE)hIl2Cpp + GFGLPJPJPHG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Boolean LEOMOHNIGFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGLPJPJPHG_LEOMOHNIGFH_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGLPJPJPHG_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean BFAIJEPKNMM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGLPJPJPHG_BFAIJEPKNMM_OFFSET))(this);
	}
};
