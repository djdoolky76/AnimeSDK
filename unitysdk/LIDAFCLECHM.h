#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/System/Nullable_1.h"

namespace MoleMole::Config { class VOStateAudioPortalCondition; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LIDAFCLECHM_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x12E4C420)
#define LIDAFCLECHM_BDHDLCLNHJP_OFFSET UNITYSDK_OFFSET(0x12E4B8D0)
#define LIDAFCLECHM_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x12E4B6E0)
#define LIDAFCLECHM_FHPOPHPPKLF_OFFSET UNITYSDK_OFFSET(0x12E4BC40)
#define LIDAFCLECHM_KJPABGGIKOG_OFFSET UNITYSDK_OFFSET(0x12E4C440)
#define LIDAFCLECHM_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x12E4C410)
#define LIDAFCLECHM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x12E4B750)
#define LIDAFCLECHM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x12E4B510)
#define LIDAFCLECHM_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x12E4BBB0)
#define LIDAFCLECHM_PAGIMBLBMDC_OFFSET UNITYSDK_OFFSET(0x12E4C120)
#define LIDAFCLECHM_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x12E4C430)
#define LIDAFCLECHM__CTOR_OFFSET UNITYSDK_OFFSET(0x12E4BC00)

inline static constexpr unsigned int LIDAFCLECHM_TypeDefinitionIndex = 55563;

class LIDAFCLECHM
{
public:
	::System::String* ECBKALINLOI; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::Config::VOStateAudioPortalCondition*>* PJBEPMHKKIE; // 0x30
	::System::Nullable_1<::System::Boolean> OADCPHMJOLE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDAFCLECHM__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDAFCLECHM_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDAFCLECHM_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDAFCLECHM_ONRECYCLE_OFFSET))(this);
	}

	::System::Void CHJNLPFIIMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDAFCLECHM_CHJNLPFIIMA_OFFSET))(this);
	}

	::System::Void PAGIMBLBMDC(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + LIDAFCLECHM_PAGIMBLBMDC_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDAFCLECHM_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDAFCLECHM_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDAFCLECHM_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Boolean FHPOPHPPKLF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDAFCLECHM_FHPOPHPPKLF_OFFSET))(this);
	}

	::System::Void BDHDLCLNHJP(::System::Boolean AJFEGCIIIFK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIDAFCLECHM_BDHDLCLNHJP_OFFSET))(this, AJFEGCIIIFK);
	}

	static ::System::Boolean KJPABGGIKOG(::System::Int32 GCEIEJJHKGD, ::MoleMole::Config::ValueCompareType DCBKODBLKJL, ::System::Int32 KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::Config::ValueCompareType, ::System::Int32))((::PBYTE)hIl2Cpp + LIDAFCLECHM_KJPABGGIKOG_OFFSET))(GCEIEJJHKGD, DCBKODBLKJL, KDGLIEKCDJB);
	}
};
