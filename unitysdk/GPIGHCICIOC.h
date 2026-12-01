#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGCEOBCPIJB.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GPIGHCICIOC_FKPIEANGHCA_OFFSET UNITYSDK_OFFSET(0x13BB0340)
#define GPIGHCICIOC_JIAMPPEEAEP_OFFSET UNITYSDK_OFFSET(0x13BB0330)
#define GPIGHCICIOC_PEDEOBGJCAI_OFFSET UNITYSDK_OFFSET(0x13BB0350)
#define GPIGHCICIOC__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB02F0)

inline static constexpr unsigned int GPIGHCICIOC_TypeDefinitionIndex = 50129;

class GPIGHCICIOC : public ::System::Object
{
public:
	::System::String* _BIKPBHCDKJM_k__BackingField; // 0x10
	::Il2CppArray<::System::Object*>* _AFBMMFOLFJD_k__BackingField; // 0x18
	::FGCEOBCPIJB _AOJAHJNAKJM_k__BackingField; // 0x20

	::System::Void _ctor(::System::String* AGKLFNLOCHN, ::FGCEOBCPIJB DNAJPNGGKGF, ::Il2CppArray<::System::Object*>* MDLCDOANCEH)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::FGCEOBCPIJB, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + GPIGHCICIOC__CTOR_OFFSET))(this, AGKLFNLOCHN, DNAJPNGGKGF, MDLCDOANCEH);
	}

	::FGCEOBCPIJB JIAMPPEEAEP()
	{
		return ((::FGCEOBCPIJB(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIGHCICIOC_JIAMPPEEAEP_OFFSET))(this);
	}

	::System::String* FKPIEANGHCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIGHCICIOC_FKPIEANGHCA_OFFSET))(this);
	}

	::Il2CppArray<::System::Object*>* PEDEOBGJCAI()
	{
		return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPIGHCICIOC_PEDEOBGJCAI_OFFSET))(this);
	}
};
