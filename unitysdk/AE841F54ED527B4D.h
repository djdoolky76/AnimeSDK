#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDDA3544986C8ED5.h"
#include "unitysdk/F5B4F33258778044.h"
#include "unitysdk/FAEB3D5E7AA73FF0.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AE841F54ED527B4D__CTOR_OFFSET UNITYSDK_OFFSET(0xBE96280)

inline static constexpr unsigned int AE841F54ED527B4D_TypeDefinitionIndex = 11021;

class AE841F54ED527B4D : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::F5B4F33258778044>* B3E7EE78F7B79586; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::BDDA3544986C8ED5>* E0243EE8D003509F; // 0x18
	::System::Nullable_1<::FAEB3D5E7AA73FF0> AB9FBF3A8F029597; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE841F54ED527B4D__CTOR_OFFSET))(this);
	}
};
