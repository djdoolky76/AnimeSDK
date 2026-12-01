#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFIKDEHPAOC.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
class MFELPLLDFJH;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine::UI::Extension { class ITabButtonGroup; }

#define JIKECHFNKFL_ADJIFOANMFO_FMHEIKIDOLC_OFFSET UNITYSDK_OFFSET(0x18282C50)
#define JIKECHFNKFL_ADJIFOANMFO_IEGKOBHANAD_OFFSET UNITYSDK_OFFSET(0x18282E70)
#define JIKECHFNKFL_ADJIFOANMFO_POPINIMJNIP_OFFSET UNITYSDK_OFFSET(0x18282E20)
#define JIKECHFNKFL_ADJIFOANMFO__CTOR_OFFSET UNITYSDK_OFFSET(0x18282C40)

inline static constexpr unsigned int JIKECHFNKFL_ADJIFOANMFO_TypeDefinitionIndex = 57449;

class JIKECHFNKFL_ADJIFOANMFO : public ::System::Object
{
public:
	::System::Func_1<::System::Int32>* PPMHNCJPMEM; // 0x10
	::HFIKDEHPAOC INJBMHHCAEC; // 0x18
	::System::Func_2<::System::Int32, ::JCLOKDEPJPI*>* GHOBMLFANAI; // 0x28
	::System::Func_2<::System::Int32, ::System::Boolean>* MMNHAOOCGJC; // 0x30
	::MFELPLLDFJH* PMEPLJCJCCM; // 0x38
	::System::Func_1<::System::Int32>* IBBPDFFLKDB; // 0x40
	::System::Func_1<::System::Int32>* GDGPLDBHIDF; // 0x48
	::System::Action_1<::System::Int32>* LMKBFNKALNO; // 0x50
	::System::Func_2<::System::Int32, ::System::String*>* PLLJPCEINDA; // 0x58
	::System::Boolean GGBIAIAKFON; // 0x60
	::System::Boolean HFAIOONFDOI; // 0x61

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_ADJIFOANMFO__CTOR_OFFSET))(this);
	}

	::System::Void FMHEIKIDOLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_ADJIFOANMFO_FMHEIKIDOLC_OFFSET))(this);
	}

	::System::Int32 POPINIMJNIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIKECHFNKFL_ADJIFOANMFO_POPINIMJNIP_OFFSET))(this);
	}

	::System::Void IEGKOBHANAD(::UnityEngine::UI::Extension::ITabButtonGroup* MDGNKOIMIDJ, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::ITabButtonGroup*, ::System::Int32))((::PBYTE)hIl2Cpp + JIKECHFNKFL_ADJIFOANMFO_IEGKOBHANAD_OFFSET))(this, MDGNKOIMIDJ, HNKPIJBBEMN);
	}
};
