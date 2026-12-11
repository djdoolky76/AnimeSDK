#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/HandHoldingFollowType.h"

namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }

#define F52716BF30DB031F_BB6E167ED5D793C9_AA9F9C8EA62F1244_OFFSET UNITYSDK_OFFSET(0xD1DC230)
#define F52716BF30DB031F_BB6E167ED5D793C9_E1775E261DF27ECC_OFFSET UNITYSDK_OFFSET(0xD1DF3E0)
#define F52716BF30DB031F_BB6E167ED5D793C9_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xD1D91E0)
#define F52716BF30DB031F_BB6E167ED5D793C9__CTOR_OFFSET UNITYSDK_OFFSET(0xD1DD660)

inline static constexpr unsigned int F52716BF30DB031F_BB6E167ED5D793C9_TypeDefinitionIndex = 17574;

class F52716BF30DB031F_BB6E167ED5D793C9 : public ::System::Object
{
public:
	::System::Collections::Generic::LinkedListNode_1<::UnityEngine::Vector3>* BD20D95DDB9AE09A; // 0x10
	::miHoYo::HYG::Entities::HandHoldingFollowType F001312809ED3B48; // 0x18
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F52716BF30DB031F_BB6E167ED5D793C9__CTOR_OFFSET))(this);
	}

	::System::Void E1775E261DF27ECC(::UnityEngine::Vector3 A1602CC9D020D358, ::miHoYo::HYG::Entities::HandHoldingFollowType E3528DD04464D710, ::System::Collections::Generic::LinkedListNode_1<::UnityEngine::Vector3>* F5EBC98B54C3CFC5)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::miHoYo::HYG::Entities::HandHoldingFollowType, ::System::Collections::Generic::LinkedListNode_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + F52716BF30DB031F_BB6E167ED5D793C9_E1775E261DF27ECC_OFFSET))(this, A1602CC9D020D358, E3528DD04464D710, F5EBC98B54C3CFC5);
	}

	::System::Boolean AA9F9C8EA62F1244()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F52716BF30DB031F_BB6E167ED5D793C9_AA9F9C8EA62F1244_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F52716BF30DB031F_BB6E167ED5D793C9_F9F7B2FD87445509_OFFSET))(this);
	}
};
