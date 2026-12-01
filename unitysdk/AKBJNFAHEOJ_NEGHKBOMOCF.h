#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/System/Object.h"

class KNGOAHEFMFN;
namespace System { class Action; }

#define AKBJNFAHEOJ_NEGHKBOMOCF_GHJLAJMPLDF_OFFSET UNITYSDK_OFFSET(0x179BC280)
#define AKBJNFAHEOJ_NEGHKBOMOCF__CTOR_OFFSET UNITYSDK_OFFSET(0x179BC270)

inline static constexpr unsigned int AKBJNFAHEOJ_NEGHKBOMOCF_TypeDefinitionIndex = 63224;

class AKBJNFAHEOJ_NEGHKBOMOCF : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10
	::KNGOAHEFMFN* EABIFCEEKOP; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x20
	::System::Boolean HAKPBJOIAOC; // 0x24
	::System::Byte _padding0[0x3];
	::KOMHJMBIHHL GIHJMABGEJM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_NEGHKBOMOCF__CTOR_OFFSET))(this);
	}

	::System::Void GHJLAJMPLDF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKBJNFAHEOJ_NEGHKBOMOCF_GHJLAJMPLDF_OFFSET))(this);
	}
};
