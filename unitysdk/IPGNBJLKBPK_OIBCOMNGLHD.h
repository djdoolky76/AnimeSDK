#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FNCAJPKKGHO;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define IPGNBJLKBPK_OIBCOMNGLHD_EDIAJKNCIEP_OFFSET UNITYSDK_OFFSET(0x1CB50210)
#define IPGNBJLKBPK_OIBCOMNGLHD_IAJBKFDKMKO_OFFSET UNITYSDK_OFFSET(0x1CB503B0)
#define IPGNBJLKBPK_OIBCOMNGLHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB50200)

inline static constexpr unsigned int IPGNBJLKBPK_OIBCOMNGLHD_TypeDefinitionIndex = 69154;

class IPGNBJLKBPK_OIBCOMNGLHD : public ::System::Object
{
public:
	::FNCAJPKKGHO* BPOOIPMOJLL; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* HLAIDGBJGCM; // 0x18
	::System::Single EPNGIFFLFBG; // 0x20
	::UnityEngine::Vector3 OFPKANOIGHM; // 0x24
	::System::Single EGGACDNOCCL; // 0x30
	::UnityEngine::Vector3 DPMGKOELAAK; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGNBJLKBPK_OIBCOMNGLHD__CTOR_OFFSET))(this);
	}

	::System::Void EDIAJKNCIEP(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + IPGNBJLKBPK_OIBCOMNGLHD_EDIAJKNCIEP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IAJBKFDKMKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGNBJLKBPK_OIBCOMNGLHD_IAJBKFDKMKO_OFFSET))(this);
	}
};
