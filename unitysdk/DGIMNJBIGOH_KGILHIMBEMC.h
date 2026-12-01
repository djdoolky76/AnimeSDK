#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DGIMNJBIGOH_KGILHIMBEMC_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x13AEFA40)
#define DGIMNJBIGOH_KGILHIMBEMC__CTOR_OFFSET UNITYSDK_OFFSET(0x13AEFA30)

inline static constexpr unsigned int DGIMNJBIGOH_KGILHIMBEMC_TypeDefinitionIndex = 71971;

class DGIMNJBIGOH_KGILHIMBEMC : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGIMNJBIGOH_KGILHIMBEMC__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGIMNJBIGOH_KGILHIMBEMC_EPOHBLMEBHH_OFFSET))(this);
	}
};
