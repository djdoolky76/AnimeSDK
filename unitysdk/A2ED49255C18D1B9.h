#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/PropertyBindingPreset.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class MemberInfo; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::DOAnimation { class PropertyCurveBinding; }

#define A2ED49255C18D1B9_A96771017D06C81B_OFFSET UNITYSDK_OFFSET(0x9E65140)
#define A2ED49255C18D1B9_AAEAD3980279A9AA_OFFSET UNITYSDK_OFFSET(0x9E64040)
#define A2ED49255C18D1B9_AC9C8B3BF9F8AF1C_OFFSET UNITYSDK_OFFSET(0x9E64AB0)
#define A2ED49255C18D1B9_AE23970ABAE86698_OFFSET UNITYSDK_OFFSET(0x9E64330)
#define A2ED49255C18D1B9_AFF376DE2426610B_OFFSET UNITYSDK_OFFSET(0x9E64FA0)
#define A2ED49255C18D1B9_B6A911A4772697E5_OFFSET UNITYSDK_OFFSET(0x9E658E0)
#define A2ED49255C18D1B9_B729F092EE5062D3_OFFSET UNITYSDK_OFFSET(0x9E65E10)
#define A2ED49255C18D1B9_B7D891404EA7227F_OFFSET UNITYSDK_OFFSET(0x9E63C80)
#define A2ED49255C18D1B9_BCA632B17F665B6C_OFFSET UNITYSDK_OFFSET(0x9E661E0)
#define A2ED49255C18D1B9_BCCBC12EE4836E05_OFFSET UNITYSDK_OFFSET(0x9E649D0)
#define A2ED49255C18D1B9_E0BE617DD4A63A85_OFFSET UNITYSDK_OFFSET(0x9E625A0)
#define A2ED49255C18D1B9_E7376DF762A59DAC_OFFSET UNITYSDK_OFFSET(0x9E65320)
#define A2ED49255C18D1B9_E83365B7192C122E_OFFSET UNITYSDK_OFFSET(0x9E65A20)
#define A2ED49255C18D1B9_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0x9E665A0)
#define A2ED49255C18D1B9_EC55AE40B635C1F0_OFFSET UNITYSDK_OFFSET(0x9E64DB0)
#define A2ED49255C18D1B9_EF7BB4E9DDB19DEB_OFFSET UNITYSDK_OFFSET(0x9E626D0)
#define A2ED49255C18D1B9_F2D914669CB77635_OFFSET UNITYSDK_OFFSET(0x9E625B0)
#define A2ED49255C18D1B9_FB176F70AFEC0C7A_OFFSET UNITYSDK_OFFSET(0x9E66340)
#define A2ED49255C18D1B9_FDF68411A1366978_OFFSET UNITYSDK_OFFSET(0x9E65F80)
#define A2ED49255C18D1B9_FE65A05CB276BB65_OFFSET UNITYSDK_OFFSET(0x9E635B0)
#define A2ED49255C18D1B9__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E63C00)

inline static constexpr unsigned int A2ED49255C18D1B9_TypeDefinitionIndex = 23207;

struct alignas(8) A2ED49255C18D1B9
{
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>** StaticGet_E3D6ECD4DC0283C1()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(A2ED49255C18D1B9_TypeDefinitionIndex)->GetStaticField(0x9380, 2);
	}
	static ::UnityEngine::MaterialPropertyBlock** StaticGet_B154FAEFEC713F49()
	{
		return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(A2ED49255C18D1B9_TypeDefinitionIndex)->GetStaticField(0x9388, 2);
	}
	::miHoYo::HYG::DOAnimation::PropertyBindingPreset E5327219C8F5B206; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Transform* AAE5FCFF60EBC116; // 0x18
	::UnityEngine::GameObject* ACC9150CA5BB5A8A; // 0x20
	::System::Single EF7B972AF2651743; // 0x28
	::UnityEngine::Quaternion ADC1CE6E980E7AA0; // 0x2C
	::UnityEngine::Quaternion A7D2092C7270F5B9; // 0x3C
	::System::Byte _padding1[0x4];
	::UnityEngine::Renderer* F26691687C13D378; // 0x50
	::System::Int32 EBC2BFA22383E880; // 0x58
	::System::Byte _padding2[0x4];
	::UnityEngine::Component* F32452D95E97A647; // 0x60
	::Il2CppArray<::System::Reflection::MemberInfo*>* A32DFF5176F53D15; // 0x68
	::System::Object* A7D985F0BCA83753; // 0x70
	::Il2CppArray<::System::Object*>* F2A41B8DE78C9E42; // 0x78
	::System::Boolean ACABE63C5D5E92BF; // 0x80

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A2ED49255C18D1B9__CCTOR_OFFSET))();
	}

	::System::Boolean E0BE617DD4A63A85()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_E0BE617DD4A63A85_OFFSET))(this);
	}

	static ::System::Type* F2D914669CB77635(::System::Reflection::MemberInfo* BE07DDE78696B027)
	{
		return ((::System::Type*(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_F2D914669CB77635_OFFSET))(BE07DDE78696B027);
	}

	::System::Void EF7BB4E9DDB19DEB(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_EF7BB4E9DDB19DEB_OFFSET))(this, E195662459BB85EA);
	}

	/*
	static ::System::Void B7D891404EA7227F(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::PropertyCurveBinding*>* B7242121A7446A8B, ::Il2CppArray<::A2ED49255C18D1B9>*& A1DCFC54E0C277D1, ::System::Int32& A8641AFB2F850245)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::PropertyCurveBinding*>*, ::Il2CppArray<::A2ED49255C18D1B9>*&, ::System::Int32&))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_B7D891404EA7227F_OFFSET))(BE688BEEBC74A929, B7242121A7446A8B, A1DCFC54E0C277D1, A8641AFB2F850245);
	}
	*/

	static ::System::Type* AC9C8B3BF9F8AF1C(::System::String* F4332CE61B24CE2F)
	{
		return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_AC9C8B3BF9F8AF1C_OFFSET))(F4332CE61B24CE2F);
	}

	static ::System::Object* EC55AE40B635C1F0(::System::Object* E195662459BB85EA, ::System::Type* F1C05D11F916753E)
	{
		return ((::System::Object*(*)(::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_EC55AE40B635C1F0_OFFSET))(E195662459BB85EA, F1C05D11F916753E);
	}

	::System::Void AFF376DE2426610B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_AFF376DE2426610B_OFFSET))(this);
	}

	::System::Single E7376DF762A59DAC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_E7376DF762A59DAC_OFFSET))(this);
	}

	static ::System::Object* B6A911A4772697E5(::System::Object* E6305A864FEE47A4, ::System::Reflection::MemberInfo* BE07DDE78696B027)
	{
		return ((::System::Object*(*)(::System::Object*, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_B6A911A4772697E5_OFFSET))(E6305A864FEE47A4, BE07DDE78696B027);
	}

	::System::Boolean E83365B7192C122E(::UnityEngine::GameObject* BE688BEEBC74A929, ::System::String* A446996F50BA2D0B, ::System::String* A9EB664269C88BEA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_E83365B7192C122E_OFFSET))(this, BE688BEEBC74A929, A446996F50BA2D0B, A9EB664269C88BEA);
	}

	::System::Void FDF68411A1366978()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_FDF68411A1366978_OFFSET))(this);
	}

	static ::System::Reflection::MemberInfo* B729F092EE5062D3(::System::Type* F001312809ED3B48, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Reflection::MemberInfo*(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_B729F092EE5062D3_OFFSET))(F001312809ED3B48, E72BDBB74FF9E4A2);
	}

	/*
	static ::System::Void AAEAD3980279A9AA(::Il2CppArray<::A2ED49255C18D1B9>*& A1DCFC54E0C277D1, ::System::Int32& A8641AFB2F850245, ::System::Int32 A0A57198BAF9385A)
	{
		return ((::System::Void(*)(::Il2CppArray<::A2ED49255C18D1B9>*&, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_AAEAD3980279A9AA_OFFSET))(A1DCFC54E0C277D1, A8641AFB2F850245, A0A57198BAF9385A);
	}
	*/

	::System::Boolean AE23970ABAE86698(::UnityEngine::GameObject* BE688BEEBC74A929, ::miHoYo::HYG::DOAnimation::PropertyCurveBinding* F50ADAA8F2C8B162)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::miHoYo::HYG::DOAnimation::PropertyCurveBinding*))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_AE23970ABAE86698_OFFSET))(this, BE688BEEBC74A929, F50ADAA8F2C8B162);
	}

	::System::Void FE65A05CB276BB65(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_FE65A05CB276BB65_OFFSET))(this, E195662459BB85EA);
	}

	/*
	static ::System::Void BCA632B17F665B6C(::Il2CppArray<::A2ED49255C18D1B9>* A1DCFC54E0C277D1, ::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::Il2CppArray<::A2ED49255C18D1B9>*, ::System::Int32))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_BCA632B17F665B6C_OFFSET))(A1DCFC54E0C277D1, A8641AFB2F850245);
	}
	*/

	static ::System::Void A96771017D06C81B(::System::Object* E6305A864FEE47A4, ::System::Reflection::MemberInfo* BE07DDE78696B027, ::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Object*, ::System::Reflection::MemberInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_A96771017D06C81B_OFFSET))(E6305A864FEE47A4, BE07DDE78696B027, E195662459BB85EA);
	}

	::System::Void BCCBC12EE4836E05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_BCCBC12EE4836E05_OFFSET))(this);
	}

	/*
	static ::System::Void FB176F70AFEC0C7A(::Il2CppArray<::A2ED49255C18D1B9>* A1DCFC54E0C277D1, ::System::Int32 A8641AFB2F850245, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::PropertyCurveBinding*>* B7242121A7446A8B, ::System::Single A6B1739904F8CD7A)
	{
		return ((::System::Void(*)(::Il2CppArray<::A2ED49255C18D1B9>*, ::System::Int32, ::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::PropertyCurveBinding*>*, ::System::Single))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_FB176F70AFEC0C7A_OFFSET))(A1DCFC54E0C277D1, A8641AFB2F850245, B7242121A7446A8B, A6B1739904F8CD7A);
	}
	*/

	/*
	static ::System::Void E9704F0AE7A959E9(::Il2CppArray<::A2ED49255C18D1B9>* A1DCFC54E0C277D1, ::System::Int32& A8641AFB2F850245)
	{
		return ((::System::Void(*)(::Il2CppArray<::A2ED49255C18D1B9>*, ::System::Int32&))((::PBYTE)hIl2Cpp + A2ED49255C18D1B9_E9704F0AE7A959E9_OFFSET))(A1DCFC54E0C277D1, A8641AFB2F850245);
	}
	*/
};
