#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPIJKEEAPCJ.h"
#include "unitysdk/HJHDHIOGGAI.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGHPKPPFIKA_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1516FDB0)
#define AGHPKPPFIKA_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1516FE80)
#define AGHPKPPFIKA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1516FD20)
#define AGHPKPPFIKA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1516FDF0)
#define AGHPKPPFIKA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1516FBA0)
#define AGHPKPPFIKA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1516FA10)
#define AGHPKPPFIKA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1516FCA0)
#define AGHPKPPFIKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1516FD10)

inline static constexpr unsigned int AGHPKPPFIKA_TypeDefinitionIndex = 51433;

class AGHPKPPFIKA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xDF; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::CPIJKEEAPCJ>* MEIELNNLKAP; // 0x20
	::System::String* DPOMMOJJCCD; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGHPKPPFIKA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHPKPPFIKA__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHPKPPFIKA_TOSTRING_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHPKPPFIKA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHPKPPFIKA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHPKPPFIKA_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHPKPPFIKA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGHPKPPFIKA_DDIGBPNLHBD_OFFSET))(this);
	}
};
