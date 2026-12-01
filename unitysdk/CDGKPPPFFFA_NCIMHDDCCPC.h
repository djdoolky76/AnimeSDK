#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDGKPPPFFFA_NCIMHDDCCPC_FMCMOAPNMPE_OFFSET UNITYSDK_OFFSET(0x15E4B960)
#define CDGKPPPFFFA_NCIMHDDCCPC__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4B950)

inline static constexpr unsigned int CDGKPPPFFFA_NCIMHDDCCPC_TypeDefinitionIndex = 49041;

class CDGKPPPFFFA_NCIMHDDCCPC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* ACJNJILACKL; // 0x10
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* EEGHOAMIFIB; // 0x20
	::System::Int32 IGDADEKCFMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_NCIMHDDCCPC__CTOR_OFFSET))(this);
	}

	::System::Void FMCMOAPNMPE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_NCIMHDDCCPC_FMCMOAPNMPE_OFFSET))(this);
	}
};
