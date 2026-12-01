#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

class LPFBGFHMKPO;
namespace System { class Action; }
template <typename T> class KNKGFOKEBLI_1;

#define LPFBGFHMKPO_FBEGKHHIDKH_ANOCHCNNIAN_OFFSET UNITYSDK_OFFSET(0x156406B0)
#define LPFBGFHMKPO_FBEGKHHIDKH_HOIPAJFCOJC_OFFSET UNITYSDK_OFFSET(0x15640C00)
#define LPFBGFHMKPO_FBEGKHHIDKH__CTOR_OFFSET UNITYSDK_OFFSET(0x156406A0)

inline static constexpr unsigned int LPFBGFHMKPO_FBEGKHHIDKH_TypeDefinitionIndex = 53512;

class LPFBGFHMKPO_FBEGKHHIDKH : public ::System::Object
{
public:
	::KNKGFOKEBLI_1<::UnityEngine::Bounds>* EFLDMFCPIEJ; // 0x10
	::LPFBGFHMKPO* FNBOEMNMCMG; // 0x18
	::System::Action* GDOGEABLGGD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_FBEGKHHIDKH__CTOR_OFFSET))(this);
	}

	::System::Void ANOCHCNNIAN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_FBEGKHHIDKH_ANOCHCNNIAN_OFFSET))(this);
	}

	::System::Void HOIPAJFCOJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFBGFHMKPO_FBEGKHHIDKH_HOIPAJFCOJC_OFFSET))(this);
	}
};
