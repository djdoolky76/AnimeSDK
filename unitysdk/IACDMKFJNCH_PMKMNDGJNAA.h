#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IACDMKFJNCH_PMKMNDGJNAA_LBBJIJOEFEI_OFFSET UNITYSDK_OFFSET(0x13074300)
#define IACDMKFJNCH_PMKMNDGJNAA_NOJBNAEJIPA_OFFSET UNITYSDK_OFFSET(0x130741E0)
#define IACDMKFJNCH_PMKMNDGJNAA__CTOR_OFFSET UNITYSDK_OFFSET(0x130741D0)

inline static constexpr unsigned int IACDMKFJNCH_PMKMNDGJNAA_TypeDefinitionIndex = 52966;

class IACDMKFJNCH_PMKMNDGJNAA : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* CJDNGMNDMKI; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* AHBNJBNIDJL; // 0x18
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_PMKMNDGJNAA__CTOR_OFFSET))(this);
	}

	::System::Void NOJBNAEJIPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_PMKMNDGJNAA_NOJBNAEJIPA_OFFSET))(this);
	}

	::System::Void LBBJIJOEFEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_PMKMNDGJNAA_LBBJIJOEFEI_OFFSET))(this);
	}
};
