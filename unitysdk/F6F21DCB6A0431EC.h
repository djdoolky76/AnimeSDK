#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Reflection { class MemberInfo; }

#define F6F21DCB6A0431EC_A96771017D06C81B_OFFSET UNITYSDK_OFFSET(0xCBD0EA0)
#define F6F21DCB6A0431EC_B6A911A4772697E5_OFFSET UNITYSDK_OFFSET(0xCBD0BF0)

inline static constexpr unsigned int F6F21DCB6A0431EC_TypeDefinitionIndex = 15611;

class F6F21DCB6A0431EC : public ::System::Object
{
public:
	static ::System::Object* B6A911A4772697E5(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Object* E6305A864FEE47A4)
	{
		return ((::System::Object*(*)(::System::Reflection::MemberInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + F6F21DCB6A0431EC_B6A911A4772697E5_OFFSET))(E5FB7B2459A7C620, E6305A864FEE47A4);
	}

	static ::System::Void A96771017D06C81B(::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Object* E6305A864FEE47A4, ::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Reflection::MemberInfo*, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + F6F21DCB6A0431EC_A96771017D06C81B_OFFSET))(E5FB7B2459A7C620, E6305A864FEE47A4, E195662459BB85EA);
	}
};
