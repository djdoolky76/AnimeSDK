#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDOAPLPPFCP_FKMCMILMCLK_OFFSET UNITYSDK_OFFSET(0x1C596200)
#define EDOAPLPPFCP_IBMFOONKKCO_OFFSET UNITYSDK_OFFSET(0x1C596150)
#define EDOAPLPPFCP_LMILGLMAJCJ_OFFSET UNITYSDK_OFFSET(0x1C5964B0)
#define EDOAPLPPFCP_PJKOLFPBOMN_OFFSET UNITYSDK_OFFSET(0x1C596290)
#define EDOAPLPPFCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5960D0)

inline static constexpr unsigned int EDOAPLPPFCP_TypeDefinitionIndex = 53096;

class EDOAPLPPFCP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* JKIBHNIBMPO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAPLPPFCP__CTOR_OFFSET))(this);
	}

	::System::Void IBMFOONKKCO(::System::String* IHBKMGLNHLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDOAPLPPFCP_IBMFOONKKCO_OFFSET))(this, IHBKMGLNHLF);
	}

	::System::Void FKMCMILMCLK(::System::String* JKCPBPLHCBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EDOAPLPPFCP_FKMCMILMCLK_OFFSET))(this, JKCPBPLHCBD);
	}

	::System::Void PJKOLFPBOMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAPLPPFCP_PJKOLFPBOMN_OFFSET))(this);
	}

	::System::Void LMILGLMAJCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAPLPPFCP_LMILGLMAJCJ_OFFSET))(this);
	}
};
