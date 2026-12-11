#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F006AB5B735B3BA1_E181184D87D88FAF_AF10C1E04D3B07BA_OFFSET UNITYSDK_OFFSET(0xD022370)
#define F006AB5B735B3BA1_E181184D87D88FAF_F57E887FEEC9BB00_OFFSET UNITYSDK_OFFSET(0xD022510)
#define F006AB5B735B3BA1_E181184D87D88FAF__CTOR_OFFSET UNITYSDK_OFFSET(0xD0222E0)

inline static constexpr unsigned int F006AB5B735B3BA1_E181184D87D88FAF_TypeDefinitionIndex = 1753;

class F006AB5B735B3BA1_E181184D87D88FAF : public ::System::Object
{
public:
	::System::String* A545D80FE659219B; // 0x10
	::System::Func_2<::System::String*, ::System::Boolean>* FAFC3BDBE8F7FC79; // 0x18
	::System::String* A6F241CB09EA651C; // 0x20
	::System::Boolean F58C664FF64EDEAC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F006AB5B735B3BA1_E181184D87D88FAF__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* AF10C1E04D3B07BA()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F006AB5B735B3BA1_E181184D87D88FAF_AF10C1E04D3B07BA_OFFSET))(this);
	}

	::System::Boolean F57E887FEEC9BB00(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F006AB5B735B3BA1_E181184D87D88FAF_F57E887FEEC9BB00_OFFSET))(this, F3750C4E81B54C2E);
	}
};
