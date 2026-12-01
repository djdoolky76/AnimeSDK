#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEDAPGJIBFI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CPPHLFGFKNH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1AE4C160)
#define CPPHLFGFKNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE4C150)

inline static constexpr unsigned int CPPHLFGFKNH_TypeDefinitionIndex = 83741;

class CPPHLFGFKNH : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* IOKJHNILDND; // 0x10
	::System::Boolean OMBHFNFHCOD; // 0x18
	::System::Boolean EKCFLOEJFMD; // 0x19
	::System::Byte _padding0[0x2];
	::System::Int32 JIFOCOFFLAH; // 0x1C
	::System::Int32 IMAAKOOJBNG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPHLFGFKNH__CTOR_OFFSET))(this);
	}

	::IEDAPGJIBFI* OLCNOHFOOAE()
	{
		return ((::IEDAPGJIBFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPHLFGFKNH_OLCNOHFOOAE_OFFSET))(this);
	}
};
