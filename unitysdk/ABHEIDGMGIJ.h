#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ABHEIDGMGIJ_AOFEBEGJGKF_OFFSET UNITYSDK_OFFSET(0x15162DB0)
#define ABHEIDGMGIJ_FKDOEFDAGAO_OFFSET UNITYSDK_OFFSET(0x15162FC0)
#define ABHEIDGMGIJ_IACAINPMNBF_OFFSET UNITYSDK_OFFSET(0x15163100)
#define ABHEIDGMGIJ_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x15162FB0)
#define ABHEIDGMGIJ_ONDETACH_OFFSET UNITYSDK_OFFSET(0x15162CF0)
#define ABHEIDGMGIJ_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x15162E50)
#define ABHEIDGMGIJ_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x151630F0)
#define ABHEIDGMGIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15162F10)

inline static constexpr unsigned int ABHEIDGMGIJ_TypeDefinitionIndex = 58178;

class ABHEIDGMGIJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* AADLNEKMKNI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHEIDGMGIJ__CTOR_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHEIDGMGIJ_ONDETACH_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHEIDGMGIJ_ONRECYCLE_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHEIDGMGIJ_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Boolean FKDOEFDAGAO(::System::String* EGFHDHDNGLD, ::System::Int32& MENKLHCPMAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + ABHEIDGMGIJ_FKDOEFDAGAO_OFFSET))(this, EGFHDHDNGLD, MENKLHCPMAI);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHEIDGMGIJ_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void AOFEBEGJGKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABHEIDGMGIJ_AOFEBEGJGKF_OFFSET))(this);
	}

	::System::Void IACAINPMNBF(::System::String* EGFHDHDNGLD, ::System::Int32 MENKLHCPMAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + ABHEIDGMGIJ_IACAINPMNBF_OFFSET))(this, EGFHDHDNGLD, MENKLHCPMAI);
	}
};
