#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EFMNFHEMMBN.h"

class MBEKFGIFPNB;
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MBEKFGIFPNB_HIHLKLHDAHH_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1D3508A0)
#define MBEKFGIFPNB_HIHLKLHDAHH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D350890)

inline static constexpr unsigned int MBEKFGIFPNB_HIHLKLHDAHH_TypeDefinitionIndex = 43407;

class MBEKFGIFPNB_HIHLKLHDAHH : public ::System::Object
{
public:
	::MBEKFGIFPNB* FNBOEMNMCMG; // 0x10
	::System::Boolean NJGLAAHLAOA; // 0x18
	::System::Boolean MAACHALKJPJ; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_HIHLKLHDAHH__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::Single>* ODLFGIMHFDH(::EFMNFHEMMBN IPLFPALKGGO)
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::Single>*(*)(::PVOID, ::EFMNFHEMMBN))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_HIHLKLHDAHH_ODLFGIMHFDH_OFFSET))(this, IPLFPALKGGO);
	}
};
