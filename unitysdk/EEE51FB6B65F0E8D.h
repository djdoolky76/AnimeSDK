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

#define EEE51FB6B65F0E8D_A53D279E922D9336_OFFSET UNITYSDK_OFFSET(0xC5B2180)
#define EEE51FB6B65F0E8D_A56F9FD22DC5E515_OFFSET UNITYSDK_OFFSET(0xC5B1FF0)
#define EEE51FB6B65F0E8D_BB78404149A38DAE_OFFSET UNITYSDK_OFFSET(0xC5B20E0)
#define EEE51FB6B65F0E8D_BDF40D24BCF018FA_OFFSET UNITYSDK_OFFSET(0xC5B2000)
#define EEE51FB6B65F0E8D_F1D17FCF8DCF3C31_OFFSET UNITYSDK_OFFSET(0xC5B2010)
#define EEE51FB6B65F0E8D_F62FADE57DB19E23_OFFSET UNITYSDK_OFFSET(0xC5B1FE0)
#define EEE51FB6B65F0E8D__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B1FC0)

inline static constexpr unsigned int EEE51FB6B65F0E8D_TypeDefinitionIndex = 13320;

class EEE51FB6B65F0E8D : public ::System::Object
{
public:
	// static const ::System::Int32 B52784AEE9C32B59 = 0x20; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::A7E05A295160CF71*>*>* E37F5C5CFAA4EBA9; // 0x10
	::System::String* EFF0A7621A6A1D56; // 0x18
	::A11B74D3B37264C7* B32C46482625AC60; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* ADC8BBD8DC39C7DC; // 0x28
	::System::Int32 BAD1A50C2147F65A; // 0x30

	::System::Void _ctor(::System::Int32 E6EE296374406650, ::System::String* EB1CAD22A29DFFD8, ::A11B74D3B37264C7* BC6527E05AE34294, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::A7E05A295160CF71*>*>* E37F5C5CFAA4EBA9, ::System::Collections::Generic::List_1<::System::String*>* ADC8BBD8DC39C7DC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::A11B74D3B37264C7*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::A7E05A295160CF71*>*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + EEE51FB6B65F0E8D__CTOR_OFFSET))(this, E6EE296374406650, EB1CAD22A29DFFD8, BC6527E05AE34294, E37F5C5CFAA4EBA9, ADC8BBD8DC39C7DC);
	}

	::System::String* F62FADE57DB19E23()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEE51FB6B65F0E8D_F62FADE57DB19E23_OFFSET))(this);
	}

	::A11B74D3B37264C7* A56F9FD22DC5E515()
	{
		return ((::A11B74D3B37264C7*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEE51FB6B65F0E8D_A56F9FD22DC5E515_OFFSET))(this);
	}

	::System::Int32 BDF40D24BCF018FA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEE51FB6B65F0E8D_BDF40D24BCF018FA_OFFSET))(this);
	}

	::System::Boolean F1D17FCF8DCF3C31(::System::String* B692AE1AE5B21554, ::System::Func_1<::A7E05A295160CF71*>*& B10EB17492707616)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Func_1<::A7E05A295160CF71*>*&))((::PBYTE)hIl2Cpp + EEE51FB6B65F0E8D_F1D17FCF8DCF3C31_OFFSET))(this, B692AE1AE5B21554, B10EB17492707616);
	}

	::System::Collections::Generic::IEnumerable_1<::System::String*>* BB78404149A38DAE()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEE51FB6B65F0E8D_BB78404149A38DAE_OFFSET))(this);
	}

	static ::EEE51FB6B65F0E8D* A53D279E922D9336()
	{
		return ((::EEE51FB6B65F0E8D*(*)())((::PBYTE)hIl2Cpp + EEE51FB6B65F0E8D_A53D279E922D9336_OFFSET))();
	}
};
