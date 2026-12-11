#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F1A525B00A6085C5_B3307511FC45C92E;
namespace System { class String; }

#define F1A525B00A6085C5_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x14552B50)
#define F1A525B00A6085C5_A9943FB86FD59FAE_OFFSET UNITYSDK_OFFSET(0x145516F0)
#define F1A525B00A6085C5__CCTOR_OFFSET UNITYSDK_OFFSET(0x14552DB0)
#define F1A525B00A6085C5__CTOR_OFFSET UNITYSDK_OFFSET(0x14552B40)

inline static constexpr unsigned int F1A525B00A6085C5_TypeDefinitionIndex = 54631;

class F1A525B00A6085C5 : public ::System::Object
{
public:
	static ::F1A525B00A6085C5_B3307511FC45C92E** StaticGet_B6BBCF07A586861F()
	{
		return (::F1A525B00A6085C5_B3307511FC45C92E**)Il2CppClass::FromTypeDefinitionIndex(F1A525B00A6085C5_TypeDefinitionIndex)->GetStaticField(0x250D0, 2);
	}
	::System::String* BF5AE1F731319073; // 0x10
	::System::Int32 EE14269C48BAEEE1; // 0x18
	::System::Boolean BD61AA95509DDE27; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Int32 E8211C19C6A20D69; // 0x20
	::System::Int32 F284E493DB7E6151; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A525B00A6085C5__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F1A525B00A6085C5__CCTOR_OFFSET))();
	}

	static ::F1A525B00A6085C5* A9943FB86FD59FAE(::Il2CppArray<::F1A525B00A6085C5*>* F29DEE3094580AFE, ::System::Int32 A49D34EC4D431153)
	{
		return ((::F1A525B00A6085C5*(*)(::Il2CppArray<::F1A525B00A6085C5*>*, ::System::Int32))((::PBYTE)hIl2Cpp + F1A525B00A6085C5_A9943FB86FD59FAE_OFFSET))(F29DEE3094580AFE, A49D34EC4D431153);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1A525B00A6085C5_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
