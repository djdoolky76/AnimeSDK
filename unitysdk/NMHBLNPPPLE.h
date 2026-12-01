#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GHHCIILCBBD.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace MoleMole { class UIGeneralHeadRowWidgetController; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NMHBLNPPPLE_AKMFFPDBHDO_OFFSET UNITYSDK_OFFSET(0x1358EBC0)
#define NMHBLNPPPLE_BCOMMDKFGCG_OFFSET UNITYSDK_OFFSET(0x1358E990)
#define NMHBLNPPPLE_DJAPJJAEMKF_OFFSET UNITYSDK_OFFSET(0x1358F3B0)
#define NMHBLNPPPLE_EDBDHBDNNAK_OFFSET UNITYSDK_OFFSET(0x1358F070)
#define NMHBLNPPPLE_HBGFPIKEIAM_OFFSET UNITYSDK_OFFSET(0x1358EC50)
#define NMHBLNPPPLE_IANFGOLKBIA_OFFSET UNITYSDK_OFFSET(0x1358EBD0)
#define NMHBLNPPPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1358E8E0)

inline static constexpr unsigned int NMHBLNPPPLE_TypeDefinitionIndex = 81514;

class NMHBLNPPPLE : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* CABBDGFFDOI; // 0x10
	::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* CLMDOFNNEDN; // 0x18
	::System::Collections::Generic::List_1<::MoleMole::UIGeneralHeadRowWidgetController*>* COHKPJKEBNP; // 0x20
	::System::Int32 HPFLLJEGHFL; // 0x28
	::System::Int32 HNBEHHLLFDP; // 0x2C
	::GHHCIILCBBD MHBFGFCKJOC; // 0x30

	::System::Void _ctor(::System::Collections::Generic::List_1<::MoleMole::UIGeneralHeadRowWidgetController*>*& CFMDCMNOHEC, ::System::Action_1<::System::Int32>* PJKOJIOMGEC, ::GHHCIILCBBD IBEPMKKPFDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::UIGeneralHeadRowWidgetController*>*&, ::System::Action_1<::System::Int32>*, ::GHHCIILCBBD))((::PBYTE)hIl2Cpp + NMHBLNPPPLE__CTOR_OFFSET))(this, CFMDCMNOHEC, PJKOJIOMGEC, IBEPMKKPFDO);
	}

	::System::Void BCOMMDKFGCG(::MoleMole::UIGeneralHeadRowWidgetController* FMEJGAHPNPM, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralHeadRowWidgetController*, ::System::Int32))((::PBYTE)hIl2Cpp + NMHBLNPPPLE_BCOMMDKFGCG_OFFSET))(this, FMEJGAHPNPM, BIOCAHKFBAA);
	}

	::System::Int32 AKMFFPDBHDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHBLNPPPLE_AKMFFPDBHDO_OFFSET))(this);
	}

	::System::Void IANFGOLKBIA(::System::Collections::Generic::List_1<::OMAEGAOCBAK*>*& EIKPHMAEMAH, ::System::Int32 KIIBMJHNODP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::OMAEGAOCBAK*>*&, ::System::Int32))((::PBYTE)hIl2Cpp + NMHBLNPPPLE_IANFGOLKBIA_OFFSET))(this, EIKPHMAEMAH, KIIBMJHNODP);
	}

	::System::Void EDBDHBDNNAK(::MoleMole::UIGeneralHeadRowWidgetController* FMEJGAHPNPM, ::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralHeadRowWidgetController*, ::System::Int32))((::PBYTE)hIl2Cpp + NMHBLNPPPLE_EDBDHBDNNAK_OFFSET))(this, FMEJGAHPNPM, BIOCAHKFBAA);
	}

	::System::Void DJAPJJAEMKF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NMHBLNPPPLE_DJAPJJAEMKF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void HBGFPIKEIAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMHBLNPPPLE_HBGFPIKEIAM_OFFSET))(this);
	}
};
