#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A11B74D3B37264C7;
class A7E05A295160CF71;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A7E50267BBDECA2B_A53D279E922D9336_OFFSET UNITYSDK_OFFSET(0xCE46510)
#define A7E50267BBDECA2B_A56F9FD22DC5E515_OFFSET UNITYSDK_OFFSET(0xCE46360)
#define A7E50267BBDECA2B_BB78404149A38DAE_OFFSET UNITYSDK_OFFSET(0xCE463A0)
#define A7E50267BBDECA2B_BDF40D24BCF018FA_OFFSET UNITYSDK_OFFSET(0xCE46390)
#define A7E50267BBDECA2B_F1D17FCF8DCF3C31_OFFSET UNITYSDK_OFFSET(0xCE46440)
#define A7E50267BBDECA2B_F62FADE57DB19E23_OFFSET UNITYSDK_OFFSET(0xCE46350)
#define A7E50267BBDECA2B__CTOR_OFFSET UNITYSDK_OFFSET(0xCE46370)

inline static constexpr unsigned int A7E50267BBDECA2B_TypeDefinitionIndex = 16491;

class A7E50267BBDECA2B : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* ADC8BBD8DC39C7DC; // 0x10
	::System::String* EFF0A7621A6A1D56; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::A7E05A295160CF71*>*>* E37F5C5CFAA4EBA9; // 0x20
	::A11B74D3B37264C7* B32C46482625AC60; // 0x28
	::System::Int32 BAD1A50C2147F65A; // 0x30

	::System::Void _ctor(::System::Int32 E6EE296374406650, ::System::String* EB1CAD22A29DFFD8, ::A11B74D3B37264C7* BC6527E05AE34294, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::A7E05A295160CF71*>*>* E37F5C5CFAA4EBA9, ::System::Collections::Generic::List_1<::System::String*>* ADC8BBD8DC39C7DC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::A11B74D3B37264C7*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::A7E05A295160CF71*>*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + A7E50267BBDECA2B__CTOR_OFFSET))(this, E6EE296374406650, EB1CAD22A29DFFD8, BC6527E05AE34294, E37F5C5CFAA4EBA9, ADC8BBD8DC39C7DC);
	}

	::System::String* F62FADE57DB19E23()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7E50267BBDECA2B_F62FADE57DB19E23_OFFSET))(this);
	}

	::A11B74D3B37264C7* A56F9FD22DC5E515()
	{
		return ((::A11B74D3B37264C7*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7E50267BBDECA2B_A56F9FD22DC5E515_OFFSET))(this);
	}

	::System::Int32 BDF40D24BCF018FA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A7E50267BBDECA2B_BDF40D24BCF018FA_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::String*>* BB78404149A38DAE()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A7E50267BBDECA2B_BB78404149A38DAE_OFFSET))(this);
	}

	::System::Boolean F1D17FCF8DCF3C31(::System::String* B692AE1AE5B21554, ::System::Func_1<::A7E05A295160CF71*>*& B10EB17492707616)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Func_1<::A7E05A295160CF71*>*&))((::PBYTE)hIl2Cpp + A7E50267BBDECA2B_F1D17FCF8DCF3C31_OFFSET))(this, B692AE1AE5B21554, B10EB17492707616);
	}

	static ::A7E50267BBDECA2B* A53D279E922D9336()
	{
		return ((::A7E50267BBDECA2B*(*)())((::PBYTE)hIl2Cpp + A7E50267BBDECA2B_A53D279E922D9336_OFFSET))();
	}
};
