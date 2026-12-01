#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLLIFBLLKEG_JGMBJCDMDGK.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Action_4; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BLLIFBLLKEG_IOHOHMHHEJM_BJIJOMJHNJD_OFFSET UNITYSDK_OFFSET(0x16781700)
#define BLLIFBLLKEG_IOHOHMHHEJM_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x16781980)
#define BLLIFBLLKEG_IOHOHMHHEJM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16781570)
#define BLLIFBLLKEG_IOHOHMHHEJM_NCALLAINHIC_OFFSET UNITYSDK_OFFSET(0x16781830)
#define BLLIFBLLKEG_IOHOHMHHEJM__CTOR_OFFSET UNITYSDK_OFFSET(0x167814E0)

inline static constexpr unsigned int BLLIFBLLKEG_IOHOHMHHEJM_TypeDefinitionIndex = 64870;

class BLLIFBLLKEG_IOHOHMHHEJM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* CMEMJLJGLEB; // 0x48

	::System::Void _ctor(::System::Int32 OMNGCBKIHNC, ::System::Action_4<::System::Object*, ::System::Int32, ::System::Object*, ::System::Int32>* IBCPFNJHEMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_4<::System::Object*, ::System::Int32, ::System::Object*, ::System::Int32>*))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_IOHOHMHHEJM__CTOR_OFFSET))(this, OMNGCBKIHNC, IBCPFNJHEMG);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_IOHOHMHHEJM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void BJIJOMJHNJD(::System::UInt32 HFKKEDOIPEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_IOHOHMHHEJM_BJIJOMJHNJD_OFFSET))(this, HFKKEDOIPEJ);
	}

	::System::Void NCALLAINHIC(::BLLIFBLLKEG_JGMBJCDMDGK LBBFBNKAMIG, ::System::UInt32 HFKKEDOIPEJ)
	{
		return ((::System::Void(*)(::PVOID, ::BLLIFBLLKEG_JGMBJCDMDGK, ::System::UInt32))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_IOHOHMHHEJM_NCALLAINHIC_OFFSET))(this, LBBFBNKAMIG, HFKKEDOIPEJ);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLLIFBLLKEG_IOHOHMHHEJM_DDIGBPNLHBD_OFFSET))(this);
	}
};
