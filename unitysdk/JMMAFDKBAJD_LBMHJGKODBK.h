#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define JMMAFDKBAJD_LBMHJGKODBK_IAECAGMABAL_OFFSET UNITYSDK_OFFSET(0x163E4AE0)
#define JMMAFDKBAJD_LBMHJGKODBK__CTOR_OFFSET UNITYSDK_OFFSET(0x163E4AD0)

inline static constexpr unsigned int JMMAFDKBAJD_LBMHJGKODBK_TypeDefinitionIndex = 70390;

class JMMAFDKBAJD_LBMHJGKODBK : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMMAFDKBAJD_LBMHJGKODBK__CTOR_OFFSET))(this);
	}

	::System::Void IAECAGMABAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMMAFDKBAJD_LBMHJGKODBK_IAECAGMABAL_OFFSET))(this);
	}
};
