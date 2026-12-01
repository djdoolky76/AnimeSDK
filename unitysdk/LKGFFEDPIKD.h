#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class JIMMPLNGKLD;
class MHBLKEDKEKJ;
namespace MoleMole::HollowChessboard { class RenderSequenceBase; }
namespace System { class Action; }

#define LKGFFEDPIKD_EKCIDKOPBKJ_OFFSET UNITYSDK_OFFSET(0x131C6C80)
#define LKGFFEDPIKD_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x131C6BD0)
#define LKGFFEDPIKD_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x131C6C90)
#define LKGFFEDPIKD_JPHFBJLJCEG_OFFSET UNITYSDK_OFFSET(0x131C6D10)
#define LKGFFEDPIKD_NCDCJADBIAM_OFFSET UNITYSDK_OFFSET(0x131C6D20)
#define LKGFFEDPIKD_OKKHEFHAOML_OFFSET UNITYSDK_OFFSET(0x131C6CA0)
#define LKGFFEDPIKD_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x131C6AA0)
#define LKGFFEDPIKD_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x131C6D30)
#define LKGFFEDPIKD__CTOR_OFFSET UNITYSDK_OFFSET(0x131C6A90)

inline static constexpr unsigned int LKGFFEDPIKD_TypeDefinitionIndex = 82155;

class LKGFFEDPIKD : public ::System::Object
{
public:
	::MoleMole::HollowChessboard::RenderSequenceBase* _DLJIFABPHBF_k__BackingField; // 0x10
	::MHBLKEDKEKJ* _FGIMDGDIFMN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGFFEDPIKD__CTOR_OFFSET))(this);
	}

	::System::Boolean PCNFEKCBABM(::System::Int32 IBCFHHIGMCB, ::System::UInt64 FGLEEKABFNO, ::MoleMole::HollowChessboard::HollowCell EBIMFBOPBPO, ::System::Action* MFJDDAMMHLM, ::System::Action* HKNPPGJNEAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt64, ::MoleMole::HollowChessboard::HollowCell, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + LKGFFEDPIKD_PCNFEKCBABM_OFFSET))(this, IBCFHHIGMCB, FGLEEKABFNO, EBIMFBOPBPO, MFJDDAMMHLM, HKNPPGJNEAA);
	}

	::System::Void ILENMDENOMI(::MoleMole::HollowChessboard::RenderSequenceBase* CIKIFDIMGEO, ::JIMMPLNGKLD* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RenderSequenceBase*, ::JIMMPLNGKLD*))((::PBYTE)hIl2Cpp + LKGFFEDPIKD_ILENMDENOMI_OFFSET))(this, CIKIFDIMGEO, JFOCNGJBBPF);
	}

	::System::Void EKCIDKOPBKJ(::MoleMole::HollowChessboard::RenderSequenceBase* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RenderSequenceBase*))((::PBYTE)hIl2Cpp + LKGFFEDPIKD_EKCIDKOPBKJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::MHBLKEDKEKJ* IPICJNKPKLE()
	{
		return ((::MHBLKEDKEKJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGFFEDPIKD_IPICJNKPKLE_OFFSET))(this);
	}

	::System::Void OKKHEFHAOML(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LKGFFEDPIKD_OKKHEFHAOML_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void JPHFBJLJCEG(::MHBLKEDKEKJ* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MHBLKEDKEKJ*))((::PBYTE)hIl2Cpp + LKGFFEDPIKD_JPHFBJLJCEG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::HollowChessboard::RenderSequenceBase* NCDCJADBIAM()
	{
		return ((::MoleMole::HollowChessboard::RenderSequenceBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGFFEDPIKD_NCDCJADBIAM_OFFSET))(this);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGFFEDPIKD_PLNJJBGLHKH_OFFSET))(this);
	}
};
