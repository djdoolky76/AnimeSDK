#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/System/Object.h"

class AkCallbackInfo;
class CPGPADFLJEC;

#define CPGPADFLJEC_AHBOEOJKLPM_CKHNNDLOBAE_OFFSET UNITYSDK_OFFSET(0x1703A9F0)
#define CPGPADFLJEC_AHBOEOJKLPM_FMNFONNJMNP_OFFSET UNITYSDK_OFFSET(0x1703A9C0)
#define CPGPADFLJEC_AHBOEOJKLPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1703A9B0)

inline static constexpr unsigned int CPGPADFLJEC_AHBOEOJKLPM_TypeDefinitionIndex = 96825;

class CPGPADFLJEC_AHBOEOJKLPM : public ::System::Object
{
public:
	::CPGPADFLJEC* FNBOEMNMCMG; // 0x10
	::System::UInt32 MJOFLAJNKOC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPGPADFLJEC_AHBOEOJKLPM__CTOR_OFFSET))(this);
	}

	::System::Void FMNFONNJMNP(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CPGPADFLJEC_AHBOEOJKLPM_FMNFONNJMNP_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
	}

	::System::Void CKHNNDLOBAE(::System::Object* EBFKEBKPEOD, ::AkCallbackType EDLHIBBHHIK, ::AkCallbackInfo* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + CPGPADFLJEC_AHBOEOJKLPM_CKHNNDLOBAE_OFFSET))(this, EBFKEBKPEOD, EDLHIBBHHIK, FCHGCOHPANN);
	}
};
