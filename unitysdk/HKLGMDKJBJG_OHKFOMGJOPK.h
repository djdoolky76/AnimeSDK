#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FBPDGBJMFPA;
namespace System { template <typename T> class Action_1; }

#define HKLGMDKJBJG_OHKFOMGJOPK_KKGLKAOOCPM_OFFSET UNITYSDK_OFFSET(0x1600D5D0)
#define HKLGMDKJBJG_OHKFOMGJOPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1600D5C0)

inline static constexpr unsigned int HKLGMDKJBJG_OHKFOMGJOPK_TypeDefinitionIndex = 90831;

class HKLGMDKJBJG_OHKFOMGJOPK : public ::System::Object
{
public:
	::System::Action_1<::FBPDGBJMFPA*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_OHKFOMGJOPK__CTOR_OFFSET))(this);
	}

	::System::Void KKGLKAOOCPM(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_OHKFOMGJOPK_KKGLKAOOCPM_OFFSET))(this, CEJDBPLDPBK);
	}
};
