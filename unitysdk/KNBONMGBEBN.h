#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KNBONMGBEBN_CHDHGFCLCMH_OFFSET UNITYSDK_OFFSET(0x15951480)
#define KNBONMGBEBN_METHOD_1_OFFSET UNITYSDK_OFFSET(0x15951560)

inline static constexpr unsigned int KNBONMGBEBN_TypeDefinitionIndex = 60243;

class KNBONMGBEBN : public ::System::Object
{
public:
	static ::System::Void CHDHGFCLCMH(::Il2CppArray<::System::Byte>* IKIPOKLGKDN, ::Il2CppArray<::System::Byte>* BBGNJKEAEIB, ::System::Int32 FEFLDILBLMD, ::System::Int32 LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KNBONMGBEBN_CHDHGFCLCMH_OFFSET))(IKIPOKLGKDN, BBGNJKEAEIB, FEFLDILBLMD, LGNAEJNKFLN);
	}

	static ::System::Void Method_1(::System::UInt64 JOEMPAKFFNM, ::Il2CppArray<::System::Byte>* CKLMJHGKDNO)
	{
		return ((::System::Void(*)(::System::UInt64, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KNBONMGBEBN_METHOD_1_OFFSET))(JOEMPAKFFNM, CKLMJHGKDNO);
	}
};
