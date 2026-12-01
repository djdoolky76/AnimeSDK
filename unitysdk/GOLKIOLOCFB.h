#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define GOLKIOLOCFB_BJJMKHKANOI_OFFSET UNITYSDK_OFFSET(0x18BE6DF0)
#define GOLKIOLOCFB_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x18BE6E20)
#define GOLKIOLOCFB_DPMJIBJFHOK_OFFSET UNITYSDK_OFFSET(0x18BE6E00)
#define GOLKIOLOCFB_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18BE6C30)
#define GOLKIOLOCFB_EKIADGAIEOH_OFFSET UNITYSDK_OFFSET(0x18BE6E10)
#define GOLKIOLOCFB_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18BE6D60)
#define GOLKIOLOCFB_LCIAMBMBCNG_OFFSET UNITYSDK_OFFSET(0x18BE6CC0)
#define GOLKIOLOCFB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18BE6B30)
#define GOLKIOLOCFB_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18BE6CD0)
#define GOLKIOLOCFB__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BE6BB0)
#define GOLKIOLOCFB__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE6C20)

inline static constexpr unsigned int GOLKIOLOCFB_TypeDefinitionIndex = 65057;

class GOLKIOLOCFB : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x11D; // 0x0
	::System::Int32 _NNDJIFCNAHN_k__BackingField; // 0x20
	::System::Int32 _JDJFAGMJDPF_k__BackingField; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOLKIOLOCFB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLKIOLOCFB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLKIOLOCFB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLKIOLOCFB_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void LCIAMBMBCNG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOLKIOLOCFB_LCIAMBMBCNG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PPBFFOGFOEO, ::System::Int32 LFKMEFAEAME, ::System::Int32 LBFDEEKEJJI)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GOLKIOLOCFB_PJPMNEMEHCJ_OFFSET))(this, PPBFFOGFOEO, LFKMEFAEAME, LBFDEEKEJJI);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLKIOLOCFB_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Int32 BJJMKHKANOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLKIOLOCFB_BJJMKHKANOI_OFFSET))(this);
	}

	::System::Int32 DPMJIBJFHOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLKIOLOCFB_DPMJIBJFHOK_OFFSET))(this);
	}

	::System::Void EKIADGAIEOH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GOLKIOLOCFB_EKIADGAIEOH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLKIOLOCFB_DDIGBPNLHBD_OFFSET))(this);
	}
};
