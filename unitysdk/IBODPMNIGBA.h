#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIBGCJIPJHM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define IBODPMNIGBA_DJBBBOABGCH_OFFSET UNITYSDK_OFFSET(0x17818170)
#define IBODPMNIGBA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17818400)
#define IBODPMNIGBA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x178182B0)
#define IBODPMNIGBA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17818630)
#define IBODPMNIGBA_MBJLJDNOJNP_OFFSET UNITYSDK_OFFSET(0x17818640)
#define IBODPMNIGBA_MEOLFOGBMNH_OFFSET UNITYSDK_OFFSET(0x178182C0)
#define IBODPMNIGBA_MJOCGNIANJI_OFFSET UNITYSDK_OFFSET(0x17818780)
#define IBODPMNIGBA_PNNJMNOHIEB_OFFSET UNITYSDK_OFFSET(0x178184F0)
#define IBODPMNIGBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17818160)

inline static constexpr unsigned int IBODPMNIGBA_TypeDefinitionIndex = 10962;

class IBODPMNIGBA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PIBGCJIPJHM PCKGGOHFLAO; // 0x18
	::System::Int32 GLNNNHKKLDB; // 0x28
	::System::Int32 DPDNEAANDAP; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 DGGGJNFPCDC; // 0x34
	::System::Int32 DHGMADPMOOL; // 0x38
	::System::Int32 KNAHNFPELJG; // 0x3C

	::System::Void _ctor(::PIBGCJIPJHM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PIBGCJIPJHM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IBODPMNIGBA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DJBBBOABGCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBODPMNIGBA_DJBBBOABGCH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IBODPMNIGBA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MEOLFOGBMNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBODPMNIGBA_MEOLFOGBMNH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBODPMNIGBA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PNNJMNOHIEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBODPMNIGBA_PNNJMNOHIEB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IBODPMNIGBA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MBJLJDNOJNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBODPMNIGBA_MBJLJDNOJNP_OFFSET))(this);
	}

	::System::Int32 MJOCGNIANJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBODPMNIGBA_MJOCGNIANJI_OFFSET))(this);
	}
};
