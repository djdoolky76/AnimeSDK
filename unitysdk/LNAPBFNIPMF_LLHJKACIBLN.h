#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define LNAPBFNIPMF_LLHJKACIBLN_EHFOJJPMKMI_OFFSET UNITYSDK_OFFSET(0x16562D60)
#define LNAPBFNIPMF_LLHJKACIBLN_JGCPPDGOGGL_OFFSET UNITYSDK_OFFSET(0x16562D50)
#define LNAPBFNIPMF_LLHJKACIBLN__CTOR_OFFSET UNITYSDK_OFFSET(0x16562D40)

inline static constexpr unsigned int LNAPBFNIPMF_LLHJKACIBLN_TypeDefinitionIndex = 42468;

class LNAPBFNIPMF_LLHJKACIBLN : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_LLHJKACIBLN__CTOR_OFFSET))(this);
	}

	::System::Void JGCPPDGOGGL(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_LLHJKACIBLN_JGCPPDGOGGL_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void EHFOJJPMKMI(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNAPBFNIPMF_LLHJKACIBLN_EHFOJJPMKMI_OFFSET))(this, MKNHOOEHMHI);
	}
};
