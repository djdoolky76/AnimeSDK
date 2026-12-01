#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OGINGNBBIHJ;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6> class Action_6; }

#define JPDOBEAADMM_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18F2A760)
#define JPDOBEAADMM__CTOR_OFFSET UNITYSDK_OFFSET(0x18F2A750)

inline static constexpr unsigned int JPDOBEAADMM_TypeDefinitionIndex = 61596;

class JPDOBEAADMM : public ::System::Object
{
public:
	::System::Action_6<::OGINGNBBIHJ*, ::System::String*, ::System::Single, ::System::Int32, ::System::Single, ::System::Int32>* IBCPFNJHEMG; // 0x10
	::System::Boolean ADCEJDBDGJE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPDOBEAADMM__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPDOBEAADMM_OCBKAGJIFII_OFFSET))(this);
	}
};
