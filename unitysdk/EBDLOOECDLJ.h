#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class EBDLOOECDLJ_KACFALJBCJP;
namespace System { class String; }

#define EBDLOOECDLJ_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x154AEF60)
#define EBDLOOECDLJ_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x154AEDB0)
#define EBDLOOECDLJ_FFPNKAPFMCK_OFFSET UNITYSDK_OFFSET(0x154AEE40)
#define EBDLOOECDLJ_HLNEOBKHJDO_OFFSET UNITYSDK_OFFSET(0x154AEF50)
#define EBDLOOECDLJ_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x154AEEC0)
#define EBDLOOECDLJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x154AEC90)
#define EBDLOOECDLJ_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x154AEE50)
#define EBDLOOECDLJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x154AED30)
#define EBDLOOECDLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x154AEDA0)

inline static constexpr unsigned int EBDLOOECDLJ_TypeDefinitionIndex = 76852;

class EBDLOOECDLJ : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x12F; // 0x0
	::EBDLOOECDLJ_KACFALJBCJP* CMNNPLNFFJA; // 0x20
	::System::String* OBNIEHHJDBI; // 0x28
	::System::Boolean _KMMNIGEJDIM_k__BackingField; // 0x30
	::System::Byte _padding0[0x3];
	::System::UInt32 IKDBLECNGFG; // 0x34

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBDLOOECDLJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDLOOECDLJ__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDLOOECDLJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDLOOECDLJ_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void FFPNKAPFMCK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EBDLOOECDLJ_FFPNKAPFMCK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PJPMNEMEHCJ(::System::String* CKIBKCOOHPF, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + EBDLOOECDLJ_PJPMNEMEHCJ_OFFSET))(this, CKIBKCOOHPF, HJCGMCBJIIM);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDLOOECDLJ_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Boolean HLNEOBKHJDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDLOOECDLJ_HLNEOBKHJDO_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDLOOECDLJ_DDIGBPNLHBD_OFFSET))(this);
	}
};
