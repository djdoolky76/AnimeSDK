#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACHLEONEOFD_MNKNGHKLCLD;
class IABIKGFELJD;

#define ACHLEONEOFD_EMLHOIEIKBK_PCCAMFCAPOH_OFFSET UNITYSDK_OFFSET(0x17AC6500)
#define ACHLEONEOFD_EMLHOIEIKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x17AC64F0)

inline static constexpr unsigned int ACHLEONEOFD_EMLHOIEIKBK_TypeDefinitionIndex = 13416;

class ACHLEONEOFD_EMLHOIEIKBK : public ::System::Object
{
public:
	::ACHLEONEOFD_MNKNGHKLCLD* JOKIHLJDNPP; // 0x10
	::System::Int32 FNAFPLLBPPB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLEONEOFD_EMLHOIEIKBK__CTOR_OFFSET))(this);
	}

	::System::Boolean PCCAMFCAPOH(::IABIKGFELJD* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IABIKGFELJD*))((::PBYTE)hIl2Cpp + ACHLEONEOFD_EMLHOIEIKBK_PCCAMFCAPOH_OFFSET))(this, CLNKAKKJGIA);
	}
};
