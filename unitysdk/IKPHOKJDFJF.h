#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCADIOKJGCI;
namespace MoleMole { class UIGeneralRechargePopWindowContext; }

#define IKPHOKJDFJF_AEBMBLADDMO_OFFSET UNITYSDK_OFFSET(0x18A40580)
#define IKPHOKJDFJF_GLOKEKNEEML_OFFSET UNITYSDK_OFFSET(0x18A40660)
#define IKPHOKJDFJF_GPODJLIBOGN_OFFSET UNITYSDK_OFFSET(0x18A405E0)
#define IKPHOKJDFJF_OGHMKJPPGDC_OFFSET UNITYSDK_OFFSET(0x18A40770)
#define IKPHOKJDFJF__CTOR_OFFSET UNITYSDK_OFFSET(0x18A40570)

inline static constexpr unsigned int IKPHOKJDFJF_TypeDefinitionIndex = 95868;

class IKPHOKJDFJF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKPHOKJDFJF__CTOR_OFFSET))(this);
	}

	static ::System::Int32 AEBMBLADDMO(::System::Int32 FPDJMEINMKE)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + IKPHOKJDFJF_AEBMBLADDMO_OFFSET))(FPDJMEINMKE);
	}

	static ::System::UInt32 GPODJLIBOGN(::MoleMole::UIGeneralRechargePopWindowContext* JFOCNGJBBPF, ::System::Int32 FPDJMEINMKE, ::System::UInt32 GFFMHPMPOKP)
	{
		return ((::System::UInt32(*)(::MoleMole::UIGeneralRechargePopWindowContext*, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + IKPHOKJDFJF_GPODJLIBOGN_OFFSET))(JFOCNGJBBPF, FPDJMEINMKE, GFFMHPMPOKP);
	}

	static ::NCADIOKJGCI* OGHMKJPPGDC(::System::Int32 CPHJOACCOKO)
	{
		return ((::NCADIOKJGCI*(*)(::System::Int32))((::PBYTE)hIl2Cpp + IKPHOKJDFJF_OGHMKJPPGDC_OFFSET))(CPHJOACCOKO);
	}

	static ::System::UInt32 GLOKEKNEEML(::MoleMole::UIGeneralRechargePopWindowContext* JFOCNGJBBPF, ::System::Int32 FPDJMEINMKE)
	{
		return ((::System::UInt32(*)(::MoleMole::UIGeneralRechargePopWindowContext*, ::System::Int32))((::PBYTE)hIl2Cpp + IKPHOKJDFJF_GLOKEKNEEML_OFFSET))(JFOCNGJBBPF, FPDJMEINMKE);
	}
};
