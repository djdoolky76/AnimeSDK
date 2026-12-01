#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADGCANHGEE.h"
#include "unitysdk/GCCFNHPHAJE_HGMPJNBEBDI.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::AI { class NavMeshAgent; }

#define GCCFNHPHAJE_EIBLGICCHGA_OFFSET UNITYSDK_OFFSET(0x145D49A0)
#define GCCFNHPHAJE_JPBPGLNCIFP_OFFSET UNITYSDK_OFFSET(0x145D44B0)
#define GCCFNHPHAJE_PIHEPIAJPIG_OFFSET UNITYSDK_OFFSET(0x145D4300)
#define GCCFNHPHAJE__CTOR_OFFSET UNITYSDK_OFFSET(0x145D42B0)

inline static constexpr unsigned int GCCFNHPHAJE_TypeDefinitionIndex = 66998;

class GCCFNHPHAJE : public ::FADGCANHGEE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCFNHPHAJE__CTOR_OFFSET))(this);
	}

	::System::Void PIHEPIAJPIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCFNHPHAJE_PIHEPIAJPIG_OFFSET))(this);
	}

	::System::Boolean JPBPGLNCIFP(::UnityEngine::Vector3 JCPIMFIAOIE, ::UnityEngine::Vector3 DKGIAAKCDAO, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PNMFOKAHPHG, ::Il2CppArray<::UnityEngine::Vector3>* IPKHLEFGPFM, ::System::Boolean IJDGKHOIJPJ, ::System::Single NBDKAGHDHIA, ::UnityEngine::AI::NavMeshAgent* PACFCDAHFGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Vector3>*, ::System::Boolean, ::System::Single, ::UnityEngine::AI::NavMeshAgent*))((::PBYTE)hIl2Cpp + GCCFNHPHAJE_JPBPGLNCIFP_OFFSET))(this, JCPIMFIAOIE, DKGIAAKCDAO, PNMFOKAHPHG, IPKHLEFGPFM, IJDGKHOIJPJ, NBDKAGHDHIA, PACFCDAHFGD);
	}

	::System::Boolean EIBLGICCHGA(::GCCFNHPHAJE_HGMPJNBEBDI& param_0)
	{
		return ((::System::Boolean(*)(::PVOID, ::GCCFNHPHAJE_HGMPJNBEBDI&))((::PBYTE)hIl2Cpp + GCCFNHPHAJE_EIBLGICCHGA_OFFSET))(this, param_0);
	}
};
