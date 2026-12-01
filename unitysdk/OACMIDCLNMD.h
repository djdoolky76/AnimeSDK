#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OACMIDCLNMD_BOLCPEFOCBL_OFFSET UNITYSDK_OFFSET(0x12A5BBE0)
#define OACMIDCLNMD_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x12A5BB30)
#define OACMIDCLNMD_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x12A5BB90)
#define OACMIDCLNMD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x12A5BB40)
#define OACMIDCLNMD__CTOR_OFFSET UNITYSDK_OFFSET(0x12A5BB20)

inline static constexpr unsigned int OACMIDCLNMD_TypeDefinitionIndex = 41399;

class OACMIDCLNMD : public ::System::Object
{
public:
	::System::Int32 GGOBEENLJAN; // 0x10
	::System::Int32 EKOMKEKACHJ; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACMIDCLNMD__CTOR_OFFSET))(this);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OACMIDCLNMD_DCPBKDONDPA_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACMIDCLNMD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void IGBJPLONOJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACMIDCLNMD_IGBJPLONOJB_OFFSET))(this);
	}

	::System::Void BOLCPEFOCBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACMIDCLNMD_BOLCPEFOCBL_OFFSET))(this);
	}
};
