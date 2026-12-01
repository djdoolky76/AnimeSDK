#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/HJHDHIOGGAI.h"

class GPDFKIMFBBM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENKFHPDPCBD_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x19B95F40)
#define ENKFHPDPCBD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19B95B50)
#define ENKFHPDPCBD_EIBFAPOIABJ_OFFSET UNITYSDK_OFFSET(0x19B95BE0)
#define ENKFHPDPCBD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19B95EB0)
#define ENKFHPDPCBD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x19B95860)
#define ENKFHPDPCBD__CCTOR_OFFSET UNITYSDK_OFFSET(0x19B95AD0)
#define ENKFHPDPCBD__CTOR_OFFSET UNITYSDK_OFFSET(0x19B95B40)

inline static constexpr unsigned int ENKFHPDPCBD_TypeDefinitionIndex = 41065;

class ENKFHPDPCBD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x7; // 0x0
	::System::String* BLOCMAPODKD; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::GPDFKIMFBBM*>* MAHFBFJDCCI; // 0x28
	::System::Collections::Generic::List_1<::GGDFJOBIIIC>* BIDGPNCLIFJ; // 0x30
	::System::Object* HJKMFCHHKMI; // 0x38
	::System::String* CGCINKKBHJI; // 0x40
	::System::UInt32 HEPOHJAMCLK; // 0x48
	::ECKKAMFCIHA BLDPCAFNCEN; // 0x4C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENKFHPDPCBD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKFHPDPCBD__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKFHPDPCBD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKFHPDPCBD_EAEJNPPEELA_OFFSET))(this);
	}

	::ENKFHPDPCBD* EIBFAPOIABJ()
	{
		return ((::ENKFHPDPCBD*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKFHPDPCBD_EIBFAPOIABJ_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKFHPDPCBD_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENKFHPDPCBD_DDIGBPNLHBD_OFFSET))(this);
	}
};
