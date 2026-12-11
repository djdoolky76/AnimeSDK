#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/HandHoldingFollowType.h"

class F52716BF30DB031F;
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }

#define F52716BF30DB031F_B663E9692BF65197_E56EF146E68CB054_OFFSET UNITYSDK_OFFSET(0xD1DFA30)
#define F52716BF30DB031F_B663E9692BF65197__CTOR_OFFSET UNITYSDK_OFFSET(0xD1DF3D0)

inline static constexpr unsigned int F52716BF30DB031F_B663E9692BF65197_TypeDefinitionIndex = 17575;

class F52716BF30DB031F_B663E9692BF65197 : public ::System::Object
{
public:
	::F52716BF30DB031F* BC616BB28EA26010; // 0x10
	::System::Collections::Generic::LinkedList_1<::UnityEngine::Vector3>* A562755E66DED1F8; // 0x18
	::UnityEngine::Vector3 F4C2F4A0282B0A78; // 0x20
	::miHoYo::HYG::Entities::HandHoldingFollowType F0A2B12D21D36635; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F52716BF30DB031F_B663E9692BF65197__CTOR_OFFSET))(this);
	}

	::System::Void E56EF146E68CB054()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F52716BF30DB031F_B663E9692BF65197_E56EF146E68CB054_OFFSET))(this);
	}
};
