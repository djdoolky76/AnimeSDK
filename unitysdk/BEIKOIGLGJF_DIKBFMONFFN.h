#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define BEIKOIGLGJF_DIKBFMONFFN_HELINKBGIEB_OFFSET UNITYSDK_OFFSET(0x16A58C10)
#define BEIKOIGLGJF_DIKBFMONFFN_JBBOHNGGKGD_OFFSET UNITYSDK_OFFSET(0x16A58A70)
#define BEIKOIGLGJF_DIKBFMONFFN_KNLJKHOHGGK_OFFSET UNITYSDK_OFFSET(0x16A58B60)
#define BEIKOIGLGJF_DIKBFMONFFN_LGCFECCOBJM_OFFSET UNITYSDK_OFFSET(0x16A58C00)
#define BEIKOIGLGJF_DIKBFMONFFN_LOBJABKKNEA_OFFSET UNITYSDK_OFFSET(0x16A58B70)
#define BEIKOIGLGJF_DIKBFMONFFN__CTOR_OFFSET UNITYSDK_OFFSET(0x16A58A50)

inline static constexpr unsigned int BEIKOIGLGJF_DIKBFMONFFN_TypeDefinitionIndex = 64889;

class BEIKOIGLGJF_DIKBFMONFFN : public ::System::Object
{
public:
	::System::Action* CFPCBAJKBBH; // 0x10
	::System::Boolean OHKLPMDHLPG; // 0x18
	::System::Boolean DMACLCDIMNJ; // 0x19
	::System::Boolean CPPHIOFACGJ; // 0x1A

	::System::Void _ctor(::System::Action* AJICOLNMHCO, ::System::Boolean JMLNMEBOGFN, ::System::Boolean JGBAAKNNGJE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BEIKOIGLGJF_DIKBFMONFFN__CTOR_OFFSET))(this, AJICOLNMHCO, JMLNMEBOGFN, JGBAAKNNGJE);
	}

	::System::Boolean JBBOHNGGKGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIKOIGLGJF_DIKBFMONFFN_JBBOHNGGKGD_OFFSET))(this);
	}

	::System::Boolean KNLJKHOHGGK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIKOIGLGJF_DIKBFMONFFN_KNLJKHOHGGK_OFFSET))(this);
	}

	::System::Void LOBJABKKNEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIKOIGLGJF_DIKBFMONFFN_LOBJABKKNEA_OFFSET))(this);
	}

	::System::Boolean LGCFECCOBJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIKOIGLGJF_DIKBFMONFFN_LGCFECCOBJM_OFFSET))(this);
	}

	::System::Void HELINKBGIEB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEIKOIGLGJF_DIKBFMONFFN_HELINKBGIEB_OFFSET))(this);
	}
};
