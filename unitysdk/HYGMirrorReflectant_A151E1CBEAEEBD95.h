#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGMIRRORREFLECTANT_A151E1CBEAEEBD95_A92607C456517E21_OFFSET UNITYSDK_OFFSET(0xC022CA0)
#define HYGMIRRORREFLECTANT_A151E1CBEAEEBD95_BCA92788E0E01463_OFFSET UNITYSDK_OFFSET(0xC022B50)
#define HYGMIRRORREFLECTANT_A151E1CBEAEEBD95__CTOR_OFFSET UNITYSDK_OFFSET(0xC023B30)

inline static constexpr unsigned int HYGMirrorReflectant_A151E1CBEAEEBD95_TypeDefinitionIndex = 11320;

class HYGMirrorReflectant_A151E1CBEAEEBD95 : public ::System::Object
{
public:
	::Il2CppArray<::System::Collections::Generic::List_1<::System::Object*>*>* FF2D65AD7A2417B5; // 0x10
	::System::Int32 E086845763888D75; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_A151E1CBEAEEBD95__CTOR_OFFSET))(this);
	}

	::System::Void BCA92788E0E01463()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_A151E1CBEAEEBD95_BCA92788E0E01463_OFFSET))(this);
	}

	::System::Void A92607C456517E21()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTANT_A151E1CBEAEEBD95_A92607C456517E21_OFFSET))(this);
	}
};
