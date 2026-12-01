#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JMLFCMAPLHI;
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }
namespace System::Net::Sockets { class Socket; }

#define JMLFCMAPLHI_HLKNJNPOAAB_MFOMCLNEGKH_OFFSET UNITYSDK_OFFSET(0x180FEF70)
#define JMLFCMAPLHI_HLKNJNPOAAB__CTOR_OFFSET UNITYSDK_OFFSET(0x180FEF60)

inline static constexpr unsigned int JMLFCMAPLHI_HLKNJNPOAAB_TypeDefinitionIndex = 86390;

class JMLFCMAPLHI_HLKNJNPOAAB : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* KCMFEBHGDBH; // 0x10
	::System::Net::Sockets::Socket* INBGMOLLJGD; // 0x18
	::JMLFCMAPLHI* FNBOEMNMCMG; // 0x20
	::System::UInt16 HPPLLGFAJCO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_HLKNJNPOAAB__CTOR_OFFSET))(this);
	}

	::System::Void MFOMCLNEGKH(::System::Int32 DMILCOEDKMK, ::System::Exception* MEGOHELLPMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Exception*))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_HLKNJNPOAAB_MFOMCLNEGKH_OFFSET))(this, DMILCOEDKMK, MEGOHELLPMP);
	}
};
