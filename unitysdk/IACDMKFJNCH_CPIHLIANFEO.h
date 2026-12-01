#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
class IOMBLOPLJAF;
class MAKPIILJADI;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define IACDMKFJNCH_CPIHLIANFEO_HGIFNBJFNAL_OFFSET UNITYSDK_OFFSET(0x16580DD0)
#define IACDMKFJNCH_CPIHLIANFEO__CTOR_OFFSET UNITYSDK_OFFSET(0x16580DC0)

inline static constexpr unsigned int IACDMKFJNCH_CPIHLIANFEO_TypeDefinitionIndex = 52999;

class IACDMKFJNCH_CPIHLIANFEO : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Collections::Generic::IReadOnlyList_1<::IOMBLOPLJAF*>*>* CBNIGKBCLAD; // 0x18
	::MAKPIILJADI* HGCLDJPNMCI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_CPIHLIANFEO__CTOR_OFFSET))(this);
	}

	::System::Void HGIFNBJFNAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_CPIHLIANFEO_HGIFNBJFNAL_OFFSET))(this);
	}
};
