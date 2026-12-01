#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CFMHHPLDPAD;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BFOCAENPJMM_NDPGJJBADKI_MKLKKDLMMPK_OFFSET UNITYSDK_OFFSET(0x17DE6540)
#define BFOCAENPJMM_NDPGJJBADKI_PJECHCFLEPK_OFFSET UNITYSDK_OFFSET(0x17DE65A0)
#define BFOCAENPJMM_NDPGJJBADKI__CTOR_OFFSET UNITYSDK_OFFSET(0x17DE6530)

inline static constexpr unsigned int BFOCAENPJMM_NDPGJJBADKI_TypeDefinitionIndex = 91561;

class BFOCAENPJMM_NDPGJJBADKI : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::CFMHHPLDPAD*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_NDPGJJBADKI__CTOR_OFFSET))(this);
	}

	::System::Void MKLKKDLMMPK(::CFMHHPLDPAD* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CFMHHPLDPAD*))((::PBYTE)hIl2Cpp + BFOCAENPJMM_NDPGJJBADKI_MKLKKDLMMPK_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void PJECHCFLEPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFOCAENPJMM_NDPGJJBADKI_PJECHCFLEPK_OFFSET))(this);
	}
};
