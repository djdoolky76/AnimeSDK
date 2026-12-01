#pragma once
#include "unitysdk/unitysdk.h"

class IJACJINKIBN;
class MMOPEGONCLP;
namespace System { class EventArgs; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }

#define OCMCFEPHCNN_AEKIKNMMDKJ_OFFSET UNITYSDK_OFFSET(0x14137950)
#define OCMCFEPHCNN_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x14137E20)
#define OCMCFEPHCNN_KJDNPFKDDMP_OFFSET UNITYSDK_OFFSET(0x14137A80)
#define OCMCFEPHCNN_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x14137E40)
#define OCMCFEPHCNN_NOPNAKJOKPP_OFFSET UNITYSDK_OFFSET(0x14137E50)
#define OCMCFEPHCNN_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x14137EA0)
#define OCMCFEPHCNN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14137B00)
#define OCMCFEPHCNN_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14136F20)
#define OCMCFEPHCNN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x14136ED0)
#define OCMCFEPHCNN_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x14137E30)
#define OCMCFEPHCNN__CTOR_OFFSET UNITYSDK_OFFSET(0x14137DE0)

inline static constexpr unsigned int OCMCFEPHCNN_TypeDefinitionIndex = 87030;

class OCMCFEPHCNN
{
public:
	::UnityEngine::Coroutine* PCEHDMLOACI; // 0x28
	::MMOPEGONCLP* OHKBDKNKBNA; // 0x30
	::System::Int32 ACCMEIEFDIP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMCFEPHCNN__CTOR_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMCFEPHCNN_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMCFEPHCNN_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMCFEPHCNN_ONDISABLE_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMCFEPHCNN_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMCFEPHCNN_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Int32 AEKIKNMMDKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMCFEPHCNN_AEKIKNMMDKJ_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMCFEPHCNN_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void NOPNAKJOKPP(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OCMCFEPHCNN_NOPNAKJOKPP_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Collections::IEnumerator* KJDNPFKDDMP()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMCFEPHCNN_KJDNPFKDDMP_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::IJACJINKIBN* JBIJAPKMOFH)
	{
		return ((::System::Void(*)(::PVOID, ::IJACJINKIBN*))((::PBYTE)hIl2Cpp + OCMCFEPHCNN_OJJJGFLLELB_OFFSET))(this, JBIJAPKMOFH);
	}
};
