#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
template <typename T> class GOCCJOEPPPC_1;

#define ACDOAMLEONG_EPKKHBPNBDM_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x164F2620)
#define ACDOAMLEONG_EPKKHBPNBDM__CTOR_OFFSET UNITYSDK_OFFSET(0x164F27C0)

inline static constexpr unsigned int ACDOAMLEONG_EPKKHBPNBDM_TypeDefinitionIndex = 83718;

class ACDOAMLEONG_EPKKHBPNBDM : public ::NDJMLGEEHAC
{
public:
	::GOCCJOEPPPC_1<::System::Boolean>* GLMCPPJDAON; // 0x88
	::GOCCJOEPPPC_1<::System::Boolean>* FJHPHBEBOCN; // 0x90
	::GOCCJOEPPPC_1<::System::Boolean>* LBOGMMEJDNH; // 0x98
	::GOCCJOEPPPC_1<::System::Boolean>* HCHIAPAJJHG; // 0xA0
	::System::Collections::Generic::Queue_1<::System::Object*>* GNKMMGBGGDI; // 0xA8
	::GOCCJOEPPPC_1<::System::Boolean>* MDFIDPILDDP; // 0xB0
	::GOCCJOEPPPC_1<::System::Boolean>* FPCCLAOLOID; // 0xB8
	::GOCCJOEPPPC_1<::System::Object*>* HBLPLAFGAIM; // 0xC0
	::GOCCJOEPPPC_1<::System::Boolean>* LLGMCFNENKG; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDOAMLEONG_EPKKHBPNBDM__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDOAMLEONG_EPKKHBPNBDM_ONCREATEPROPERTY_OFFSET))(this);
	}
};
