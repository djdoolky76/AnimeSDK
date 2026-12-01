#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class GKMDNEFCPIN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define GPFGMJEIDBO_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x14609680)
#define GPFGMJEIDBO_DMFIAJCOOEP_OFFSET UNITYSDK_OFFSET(0x14609730)
#define GPFGMJEIDBO_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x14609300)
#define GPFGMJEIDBO_IDKFOIOGBMH_OFFSET UNITYSDK_OFFSET(0x14609720)
#define GPFGMJEIDBO_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x146095F0)
#define GPFGMJEIDBO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x146091A0)
#define GPFGMJEIDBO_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14609390)
#define GPFGMJEIDBO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14609280)
#define GPFGMJEIDBO__CTOR_OFFSET UNITYSDK_OFFSET(0x146092F0)

inline static constexpr unsigned int GPFGMJEIDBO_TypeDefinitionIndex = 74722;

class GPFGMJEIDBO : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xF8; // 0x0
	::System::Collections::Generic::HashSet_1<::System::String*>* BHFDBECCEEC; // 0x20
	::GKMDNEFCPIN* _CPJLHKFLLKB_k__BackingField; // 0x28
	::System::Single EOHNCLNPGFG; // 0x30
	::System::Boolean BOPAOJGLDNA; // 0x34
	::System::Byte _padding0[0x3];
	::System::UInt32 DAOPNPALNBM; // 0x38
	::System::Single DPJCEOPPMCA; // 0x3C
	::System::Single BAKDIKFOLON; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPFGMJEIDBO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFGMJEIDBO__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFGMJEIDBO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFGMJEIDBO_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 DAOPNPALNBM, ::System::UInt32 PLFHJGJKELH, ::System::Single BAKDIKFOLON, ::System::Single DPJCEOPPMCA, ::System::Single EOHNCLNPGFG, ::System::Boolean BOPAOJGLDNA, ::GKMDNEFCPIN* OGBMFMEKNOE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + GPFGMJEIDBO_PJPMNEMEHCJ_OFFSET))(this, DAOPNPALNBM, PLFHJGJKELH, BAKDIKFOLON, DPJCEOPPMCA, EOHNCLNPGFG, BOPAOJGLDNA, OGBMFMEKNOE);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFGMJEIDBO_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFGMJEIDBO_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void IDKFOIOGBMH(::GKMDNEFCPIN* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + GPFGMJEIDBO_IDKFOIOGBMH_OFFSET))(this, HNKPIJBBEMN);
	}

	::GKMDNEFCPIN* DMFIAJCOOEP()
	{
		return ((::GKMDNEFCPIN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPFGMJEIDBO_DMFIAJCOOEP_OFFSET))(this);
	}
};
