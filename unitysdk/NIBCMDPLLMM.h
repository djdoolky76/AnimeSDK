#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDJPDMGGCIE.h"

class LDGLJJOOOKJ;
class LJDDBDCCKOE;
namespace MoleMole { class TextureSheetAnimCurveParam; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define NIBCMDPLLMM_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x12016CC0)
#define NIBCMDPLLMM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x120171D0)
#define NIBCMDPLLMM_JEKNIEKDOGK_OFFSET UNITYSDK_OFFSET(0x12017050)
#define NIBCMDPLLMM_JLNPEJGJPPD_OFFSET UNITYSDK_OFFSET(0x120172F0)
#define NIBCMDPLLMM_MIEOGBPDOPA_OFFSET UNITYSDK_OFFSET(0x12016E10)
#define NIBCMDPLLMM_NEMPIIMEJBA_OFFSET UNITYSDK_OFFSET(0x12017100)
#define NIBCMDPLLMM_NLGFLFKFEIJ_OFFSET UNITYSDK_OFFSET(0x12017470)
#define NIBCMDPLLMM_OGNHBBKBOOH_OFFSET UNITYSDK_OFFSET(0x12017280)
#define NIBCMDPLLMM_OPDNEIBAABB_OFFSET UNITYSDK_OFFSET(0x12016F30)
#define NIBCMDPLLMM__CTOR_OFFSET UNITYSDK_OFFSET(0x12016E00)

inline static constexpr unsigned int NIBCMDPLLMM_TypeDefinitionIndex = 53668;

class NIBCMDPLLMM : public ::PDJPDMGGCIE
{
public:
	::Il2CppArray<::LDGLJJOOOKJ*>* ADLEAOOPJBC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBCMDPLLMM__CTOR_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBCMDPLLMM_CJNNEEGCDGC_OFFSET))(this);
	}

	::LJDDBDCCKOE* MIEOGBPDOPA()
	{
		return ((::LJDDBDCCKOE*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBCMDPLLMM_MIEOGBPDOPA_OFFSET))(this);
	}

	::System::Void JEKNIEKDOGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBCMDPLLMM_JEKNIEKDOGK_OFFSET))(this);
	}

	::System::Void OPDNEIBAABB(::System::Action_2<::LDGLJJOOOKJ*, ::System::Int32>* PCFGEHLBJPH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::LDGLJJOOOKJ*, ::System::Int32>*))((::PBYTE)hIl2Cpp + NIBCMDPLLMM_OPDNEIBAABB_OFFSET))(this, PCFGEHLBJPH);
	}

	::System::Void NEMPIIMEJBA(::MoleMole::TextureSheetAnimCurveParam* PHNNDKCDBCE, ::System::Action* EFBPPCOHMEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::TextureSheetAnimCurveParam*, ::System::Action*))((::PBYTE)hIl2Cpp + NIBCMDPLLMM_NEMPIIMEJBA_OFFSET))(this, PHNNDKCDBCE, EFBPPCOHMEJ);
	}

	static ::NIBCMDPLLMM* FCMCFAJKCED()
	{
		return ((::NIBCMDPLLMM*(*)())((::PBYTE)hIl2Cpp + NIBCMDPLLMM_FCMCFAJKCED_OFFSET))();
	}

	static ::NIBCMDPLLMM* OGNHBBKBOOH()
	{
		return ((::NIBCMDPLLMM*(*)())((::PBYTE)hIl2Cpp + NIBCMDPLLMM_OGNHBBKBOOH_OFFSET))();
	}

	::System::Void JLNPEJGJPPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIBCMDPLLMM_JLNPEJGJPPD_OFFSET))(this);
	}

	::LDGLJJOOOKJ* NLGFLFKFEIJ(::System::Int32 BKDAIDCNHPH)
	{
		return ((::LDGLJJOOOKJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NIBCMDPLLMM_NLGFLFKFEIJ_OFFSET))(this, BKDAIDCNHPH);
	}
};
