#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Diagnostics { class StackFrame; }

#define OIKBKCGJGJP_KOHEJJECMCG_GDMGCICOAJJ_OFFSET UNITYSDK_OFFSET(0x1F1C65D0)
#define OIKBKCGJGJP_KOHEJJECMCG_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1F1C6410)
#define OIKBKCGJGJP_KOHEJJECMCG_NGBODLAGIEO_OFFSET UNITYSDK_OFFSET(0x1F1C6590)
#define OIKBKCGJGJP_KOHEJJECMCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F1C6400)

inline static constexpr unsigned int OIKBKCGJGJP_KOHEJJECMCG_TypeDefinitionIndex = 8565;

class OIKBKCGJGJP_KOHEJJECMCG : public ::System::Object
{
public:
	::System::String* CPFMLJBNPOK; // 0x10
	::System::Diagnostics::StackFrame* CAJBOHPHCME; // 0x18
	::System::String* FEPOJAFIDJA; // 0x20
	::System::Int32 HFDCBBELHLM; // 0x28

	::System::Void _ctor(::System::Diagnostics::StackFrame* OEPKJEENNNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Diagnostics::StackFrame*))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_KOHEJJECMCG__CTOR_OFFSET))(this, OEPKJEENNNP);
	}

	::System::Void INCCCDJNING()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_KOHEJJECMCG_INCCCDJNING_OFFSET))(this);
	}

	::System::Void NGBODLAGIEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_KOHEJJECMCG_NGBODLAGIEO_OFFSET))(this);
	}

	::System::String* GDMGCICOAJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIKBKCGJGJP_KOHEJJECMCG_GDMGCICOAJJ_OFFSET))(this);
	}
};
