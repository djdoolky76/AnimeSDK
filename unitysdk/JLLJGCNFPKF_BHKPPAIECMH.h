#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JLLJGCNFPKF_BHKPPAIECMH_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x19EE70E0)
#define JLLJGCNFPKF_BHKPPAIECMH__CTOR_OFFSET UNITYSDK_OFFSET(0x19EE6EB0)

inline static constexpr unsigned int JLLJGCNFPKF_BHKPPAIECMH_TypeDefinitionIndex = 44785;

class JLLJGCNFPKF_BHKPPAIECMH : public ::System::Object
{
public:
	::System::Int32 KKAAHIKBIMC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLJGCNFPKF_BHKPPAIECMH__CTOR_OFFSET))(this);
	}

	::System::Boolean LECLCNDMCIE(::System::Int32 CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLLJGCNFPKF_BHKPPAIECMH_LECLCNDMCIE_OFFSET))(this, CLNKAKKJGIA);
	}
};
