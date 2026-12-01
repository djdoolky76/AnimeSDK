#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LCGFJICAKCI;
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define NAIPDDPFBPD_OANNAHCNBJO_IGCCABGOHHL_OFFSET UNITYSDK_OFFSET(0x172155F0)
#define NAIPDDPFBPD_OANNAHCNBJO__CTOR_OFFSET UNITYSDK_OFFSET(0x172155E0)

inline static constexpr unsigned int NAIPDDPFBPD_OANNAHCNBJO_TypeDefinitionIndex = 87653;

class NAIPDDPFBPD_OANNAHCNBJO : public ::System::Object
{
public:
	::System::Collections::Generic::IList_1<::System::Int32>* LAABMLLBIAK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_OANNAHCNBJO__CTOR_OFFSET))(this);
	}

	::System::Boolean IGCCABGOHHL(::LCGFJICAKCI* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LCGFJICAKCI*))((::PBYTE)hIl2Cpp + NAIPDDPFBPD_OANNAHCNBJO_IGCCABGOHHL_OFFSET))(this, CLNKAKKJGIA);
	}
};
