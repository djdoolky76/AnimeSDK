#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class GKMDNEFCPIN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CJKIKPDMAGF_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x167B9D80)
#define CJKIKPDMAGF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x167B9B30)
#define CJKIKPDMAGF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x167B9E20)
#define CJKIKPDMAGF_KNHLHCHKGPE_OFFSET UNITYSDK_OFFSET(0x167B9A70)
#define CJKIKPDMAGF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x167B9990)
#define CJKIKPDMAGF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x167B9BC0)
#define CJKIKPDMAGF__CCTOR_OFFSET UNITYSDK_OFFSET(0x167B9AB0)
#define CJKIKPDMAGF__CTOR_OFFSET UNITYSDK_OFFSET(0x167B9B20)

inline static constexpr unsigned int CJKIKPDMAGF_TypeDefinitionIndex = 44441;

class CJKIKPDMAGF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xF2; // 0x0
	::GKMDNEFCPIN* OGBMFMEKNOE; // 0x20
	::System::Collections::Generic::HashSet_1<::System::String*>* BHFDBECCEEC; // 0x28
	::System::UInt32 DAOPNPALNBM; // 0x30
	::System::Boolean MOKCHNHDAFI; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJKIKPDMAGF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKIKPDMAGF__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKIKPDMAGF_MJPNJNDNLIE_OFFSET))(this);
	}

	::GKMDNEFCPIN* KNHLHCHKGPE()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKIKPDMAGF_KNHLHCHKGPE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKIKPDMAGF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 FHNKBJINNOB, ::System::UInt32 LPDKPGPADIP, ::GKMDNEFCPIN* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + CJKIKPDMAGF_PJPMNEMEHCJ_OFFSET))(this, FHNKBJINNOB, LPDKPGPADIP, FEJGHKDKIIL);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKIKPDMAGF_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKIKPDMAGF_KNGGFBIANFE_OFFSET))(this);
	}
};
