#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define OFHCIOOHLPK_FNHFAIIFIGA_ELCLKIMGMFJ_OFFSET UNITYSDK_OFFSET(0x149F90A0)
#define OFHCIOOHLPK_FNHFAIIFIGA__CTOR_OFFSET UNITYSDK_OFFSET(0x149F9090)

inline static constexpr unsigned int OFHCIOOHLPK_FNHFAIIFIGA_TypeDefinitionIndex = 41889;

class OFHCIOOHLPK_FNHFAIIFIGA : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* KECDAHCJIAM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFHCIOOHLPK_FNHFAIIFIGA__CTOR_OFFSET))(this);
	}

	::System::Void ELCLKIMGMFJ(::ConfigModuleLib::Runtime::LoadOpHandle OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadOpHandle))((::PBYTE)hIl2Cpp + OFHCIOOHLPK_FNHFAIIFIGA_ELCLKIMGMFJ_OFFSET))(this, OOFOCBNMLHG);
	}
};
