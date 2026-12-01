#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GNAGMNKMEKF_IAANPKLAOIA_OFFSET UNITYSDK_OFFSET(0x1FC729B0)
#define GNAGMNKMEKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7D830)

inline static constexpr unsigned int GNAGMNKMEKF_TypeDefinitionIndex = 34972;

class GNAGMNKMEKF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNAGMNKMEKF__CTOR_OFFSET))(this);
	}

	::System::Boolean IAANPKLAOIA(::Il2CppArray<::System::Byte>*& PHHDCIKMJBO, ::System::Int32 FEFLDILBLMD, ::System::Int32 FPKAHLPGPBG, ::Il2CppArray<::System::Byte>* GJAIDBBKNBF, ::System::UInt32 BCNOJANGMCD)
	{
		return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*&, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::UInt32))((::PBYTE)hIl2Cpp + GNAGMNKMEKF_IAANPKLAOIA_OFFSET))(this, PHHDCIKMJBO, FEFLDILBLMD, FPKAHLPGPBG, GJAIDBBKNBF, BCNOJANGMCD);
	}
};
