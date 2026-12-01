#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define NMOMPLONJMN_PNMOJLOOKJN_ACLAMJCKKLP_OFFSET UNITYSDK_OFFSET(0x117D6A00)
#define NMOMPLONJMN_PNMOJLOOKJN_JPFPLKNCCNM_OFFSET UNITYSDK_OFFSET(0x117D6A40)
#define NMOMPLONJMN_PNMOJLOOKJN__CTOR_OFFSET UNITYSDK_OFFSET(0x117D69F0)

inline static constexpr unsigned int NMOMPLONJMN_PNMOJLOOKJN_TypeDefinitionIndex = 47391;

class NMOMPLONJMN_PNMOJLOOKJN : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* NKCALPDMPEC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_PNMOJLOOKJN__CTOR_OFFSET))(this);
	}

	::System::Void ACLAMJCKKLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_PNMOJLOOKJN_ACLAMJCKKLP_OFFSET))(this);
	}

	::System::Void JPFPLKNCCNM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMOMPLONJMN_PNMOJLOOKJN_JPFPLKNCCNM_OFFSET))(this);
	}
};
