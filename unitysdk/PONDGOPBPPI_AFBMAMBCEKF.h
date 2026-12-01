#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PONDGOPBPPI_AFBMAMBCEKF_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1CB043E0)
#define PONDGOPBPPI_AFBMAMBCEKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB043D0)

inline static constexpr unsigned int PONDGOPBPPI_AFBMAMBCEKF_TypeDefinitionIndex = 89530;

class PONDGOPBPPI_AFBMAMBCEKF : public ::System::Object
{
public:
	::System::String* BEPHKLCCNAF; // 0x10
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PONDGOPBPPI_AFBMAMBCEKF__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PONDGOPBPPI_AFBMAMBCEKF_EPOHBLMEBHH_OFFSET))(this);
	}
};
