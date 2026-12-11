#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAA107128467448F.h"

class FB47C1BB2DBFED78;
namespace UnityEngine { class Transform; }

#define E80839FC3ADD95C3_BB073D57E952D60A_OFFSET UNITYSDK_OFFSET(0xD4D6910)
#define E80839FC3ADD95C3__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D6900)

inline static constexpr unsigned int E80839FC3ADD95C3_TypeDefinitionIndex = 18799;

class E80839FC3ADD95C3 : public ::BAA107128467448F
{
public:
	::FB47C1BB2DBFED78* BF834F5665C88EA2; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E80839FC3ADD95C3__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::UnityEngine::Transform*>* BB073D57E952D60A()
	{
		return ((::Il2CppArray<::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E80839FC3ADD95C3_BB073D57E952D60A_OFFSET))(this);
	}
};
