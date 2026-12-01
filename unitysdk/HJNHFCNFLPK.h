#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EDoorOperation.h"

#define HJNHFCNFLPK_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x178D0100)
#define HJNHFCNFLPK_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x178D01E0)
#define HJNHFCNFLPK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x178D0190)
#define HJNHFCNFLPK__CCTOR_OFFSET UNITYSDK_OFFSET(0x178D0080)
#define HJNHFCNFLPK__CTOR_OFFSET UNITYSDK_OFFSET(0x178D00F0)

inline static constexpr unsigned int HJNHFCNFLPK_TypeDefinitionIndex = 76000;

class HJNHFCNFLPK : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x147; // 0x0
	::MoleMole::FlowCanvas::Nodes::EDoorOperation EJGHMKIAPII; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HJNHFCNFLPK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNHFCNFLPK__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNHFCNFLPK_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::FlowCanvas::Nodes::EDoorOperation KMLFAPFNPGO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::EDoorOperation))((::PBYTE)hIl2Cpp + HJNHFCNFLPK_PJPMNEMEHCJ_OFFSET))(this, KMLFAPFNPGO);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJNHFCNFLPK_KNGGFBIANFE_OFFSET))(this);
	}
};
