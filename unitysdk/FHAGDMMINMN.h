#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections { class IEnumerator; }

#define FHAGDMMINMN_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x1734DE70)
#define FHAGDMMINMN_CMOHJELBJMF_OFFSET UNITYSDK_OFFSET(0x1734DC40)
#define FHAGDMMINMN_DNJFNOCIFNO_OFFSET UNITYSDK_OFFSET(0x1734DA90)
#define FHAGDMMINMN_FAGKGABDAML_OFFSET UNITYSDK_OFFSET(0x1734DA00)
#define FHAGDMMINMN_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x1734D890)
#define FHAGDMMINMN_JCCDGDAKCFI_OFFSET UNITYSDK_OFFSET(0x1734DCD0)
#define FHAGDMMINMN_JMPLPBDHDID_OFFSET UNITYSDK_OFFSET(0x1734DB30)
#define FHAGDMMINMN_LHENNFBOBEA_OFFSET UNITYSDK_OFFSET(0x1734DC00)
#define FHAGDMMINMN_LMNMJAGPCHA_OFFSET UNITYSDK_OFFSET(0x1734E100)
#define FHAGDMMINMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1734D880)

inline static constexpr unsigned int FHAGDMMINMN_TypeDefinitionIndex = 53268;

class FHAGDMMINMN : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN__CTOR_OFFSET))(this);
	}

	::System::Void INCCCDJNING(::System::Action* FBOBPCBMJCP, ::System::Boolean PCDMLPNECKG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + FHAGDMMINMN_INCCCDJNING_OFFSET))(this, FBOBPCBMJCP, PCDMLPNECKG);
	}

	::System::Void JMPLPBDHDID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_JMPLPBDHDID_OFFSET))(this);
	}

	::System::Void LHENNFBOBEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_LHENNFBOBEA_OFFSET))(this);
	}

	::System::Collections::IEnumerator* FAGKGABDAML(::System::Action* IBMFCDDPEBO)
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FHAGDMMINMN_FAGKGABDAML_OFFSET))(this, IBMFCDDPEBO);
	}

	::System::Void CMOHJELBJMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_CMOHJELBJMF_OFFSET))(this);
	}

	::System::Void JCCDGDAKCFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_JCCDGDAKCFI_OFFSET))(this);
	}

	::System::Void DNJFNOCIFNO(::System::Action* IBMFCDDPEBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + FHAGDMMINMN_DNJFNOCIFNO_OFFSET))(this, IBMFCDDPEBO);
	}

	::System::Void LMNMJAGPCHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_LMNMJAGPCHA_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHAGDMMINMN_CIMGJNBCKKP_OFFSET))(this);
	}
};
