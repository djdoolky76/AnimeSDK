#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAA107128467448F.h"

class FB47C1BB2DBFED78;
namespace UnityEngine { class Transform; }

#define FD4032061094C05D_BB073D57E952D60A_OFFSET UNITYSDK_OFFSET(0xC8C5E40)
#define FD4032061094C05D__CTOR_OFFSET UNITYSDK_OFFSET(0xC8C6170)

inline static constexpr unsigned int FD4032061094C05D_TypeDefinitionIndex = 14717;

class FD4032061094C05D : public ::BAA107128467448F
{
public:
	::FB47C1BB2DBFED78* E127E220E7FA5ED0; // 0x10
	::FB47C1BB2DBFED78* BF834F5665C88EA2; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD4032061094C05D__CTOR_OFFSET))(this);
	}

	::Il2CppArray<::UnityEngine::Transform*>* BB073D57E952D60A()
	{
		return ((::Il2CppArray<::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD4032061094C05D_BB073D57E952D60A_OFFSET))(this);
	}
};
