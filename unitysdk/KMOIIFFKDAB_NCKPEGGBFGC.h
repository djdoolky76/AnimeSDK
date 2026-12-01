#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMOIIFFKDAB_BDHAHMKJAIL.h"
#include "unitysdk/System/ValueType.h"

namespace FlowCanvas { class FlowGraph; }
namespace FlowCanvas { class FlowScriptController; }
namespace NodeCanvas::Framework { class Graph; }
namespace NodeCanvas::Framework { class Variable; }
namespace System { class String; }

#define KMOIIFFKDAB_NCKPEGGBFGC_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x14AEE3F0)
#define KMOIIFFKDAB_NCKPEGGBFGC_BHKNLJBKEEP_OFFSET UNITYSDK_OFFSET(0x7BC820)
#define KMOIIFFKDAB_NCKPEGGBFGC_EECLEINDKFC_OFFSET UNITYSDK_OFFSET(0x7BC8E0)
#define KMOIIFFKDAB_NCKPEGGBFGC_FCAKOEMNKAL_OFFSET UNITYSDK_OFFSET(0x7BC7A0)
#define KMOIIFFKDAB_NCKPEGGBFGC_FMIJHFNLGMI_OFFSET UNITYSDK_OFFSET(0x7BC8D0)
#define KMOIIFFKDAB_NCKPEGGBFGC_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x7BC8A0)
#define KMOIIFFKDAB_NCKPEGGBFGC_MJHIHJHIGFD_OFFSET UNITYSDK_OFFSET(0x7BC890)
#define KMOIIFFKDAB_NCKPEGGBFGC_OMLMMJIPPNA_1_OFFSET UNITYSDK_OFFSET(0x7BC8B0)
#define KMOIIFFKDAB_NCKPEGGBFGC_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7BC8C0)
#define KMOIIFFKDAB_NCKPEGGBFGC_PNLBAABHKPD_OFFSET UNITYSDK_OFFSET(0x7BC810)
#define KMOIIFFKDAB_NCKPEGGBFGC__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int KMOIIFFKDAB_NCKPEGGBFGC_TypeDefinitionIndex = 50693;

struct alignas(8) KMOIIFFKDAB_NCKPEGGBFGC
{
	::KMOIIFFKDAB_BDHAHMKJAIL GLLFFBJLCLH; // 0x10
	::System::Byte _padding0[0x4];
	::FlowCanvas::FlowScriptController* HGPEFJJCKLI; // 0x18

	::System::Void _ctor(::KMOIIFFKDAB_BDHAHMKJAIL EDLHIBBHHIK, ::FlowCanvas::FlowScriptController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::KMOIIFFKDAB_BDHAHMKJAIL, ::FlowCanvas::FlowScriptController*))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC__CTOR_OFFSET))(this, EDLHIBBHHIK, KALKEPJLGIN);
	}

	::System::Void FCAKOEMNKAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC_FCAKOEMNKAL_OFFSET))(this);
	}

	::NodeCanvas::Framework::Graph* PNLBAABHKPD()
	{
		return ((::NodeCanvas::Framework::Graph*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC_PNLBAABHKPD_OFFSET))(this);
	}

	::System::Void BHKNLJBKEEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC_BHKNLJBKEEP_OFFSET))(this);
	}

	/*
	static ::KMOIIFFKDAB_NCKPEGGBFGC BCCHMGBPBDH()
	{
		return ((::KMOIIFFKDAB_NCKPEGGBFGC(*)())((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC_BCCHMGBPBDH_OFFSET))();
	}
	*/

	::NodeCanvas::Framework::Variable* MJHIHJHIGFD(::System::String* NPEGFLCJHCB)
	{
		return ((::NodeCanvas::Framework::Variable*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC_MJHIHJHIGFD_OFFSET))(this, NPEGFLCJHCB);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC_HGIACFPEPKO_OFFSET))(this);
	}

	::NodeCanvas::Framework::Variable* OMLMMJIPPNA_1(::System::String* NPEGFLCJHCB)
	{
		return ((::NodeCanvas::Framework::Variable*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC_OMLMMJIPPNA_1_OFFSET))(this, NPEGFLCJHCB);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Boolean FMIJHFNLGMI(::FlowCanvas::FlowGraph* NNMIAIOOHEM)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlowCanvas::FlowGraph*))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC_FMIJHFNLGMI_OFFSET))(this, NNMIAIOOHEM);
	}

	::System::Void EECLEINDKFC(::System::String* OBNIEHHJDBI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KMOIIFFKDAB_NCKPEGGBFGC_EECLEINDKFC_OFFSET))(this, OBNIEHHJDBI);
	}
};
