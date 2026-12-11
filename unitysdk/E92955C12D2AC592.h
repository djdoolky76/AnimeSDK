#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADD84CBBC20CCC86.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/StructureTag.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/FD9BFB33736BB40D.h"
#include "unitysdk/PlaneTag.h"
#include "unitysdk/UnityEngine/Bounds.h"

class B6E743F9E0EDC457;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG { class AbstractPlaneData; }
namespace miHoYo::HYG { class PlaneManager; }

#define E92955C12D2AC592_A1458BD8EEFAB257_OFFSET UNITYSDK_OFFSET(0x85DC660)
#define E92955C12D2AC592_A2B973AD1704E21D_OFFSET UNITYSDK_OFFSET(0x85DC7A0)
#define E92955C12D2AC592_A2DD8C7EE9194DE1_OFFSET UNITYSDK_OFFSET(0x85DDDD0)
#define E92955C12D2AC592_A9BE3084A8BE50A7_OFFSET UNITYSDK_OFFSET(0x85DB6D0)
#define E92955C12D2AC592_AE5F28361AFB3D6E_OFFSET UNITYSDK_OFFSET(0x85DB5F0)
#define E92955C12D2AC592_AF062CB302A568F3_OFFSET UNITYSDK_OFFSET(0x85DDCB0)
#define E92955C12D2AC592_B4852F89CD0ED0D4_OFFSET UNITYSDK_OFFSET(0x85DD390)
#define E92955C12D2AC592_B82E2E9CAC940C2A_OFFSET UNITYSDK_OFFSET(0x85DCF00)
#define E92955C12D2AC592_B8A29857D5B999F1_OFFSET UNITYSDK_OFFSET(0x85DC400)
#define E92955C12D2AC592_BA5DCFF4ABBFB358_OFFSET UNITYSDK_OFFSET(0x85DB440)
#define E92955C12D2AC592_BA808C3934133328_OFFSET UNITYSDK_OFFSET(0x85DCD10)
#define E92955C12D2AC592_E57AC295FD6886D0_OFFSET UNITYSDK_OFFSET(0x85DDDC0)
#define E92955C12D2AC592_E7C539BB142DA78D_OFFSET UNITYSDK_OFFSET(0x85DBAE0)
#define E92955C12D2AC592_E7E7EF8EF240134E_OFFSET UNITYSDK_OFFSET(0x85DBBF0)
#define E92955C12D2AC592_EA42A2D63E18D87F_OFFSET UNITYSDK_OFFSET(0x85DCA10)
#define E92955C12D2AC592_EAE857F07D51738D_OFFSET UNITYSDK_OFFSET(0x85DD7C0)
#define E92955C12D2AC592_EAFB341380B25FEC_OFFSET UNITYSDK_OFFSET(0x85DBFB0)
#define E92955C12D2AC592_EAFED5F4B6357F14_OFFSET UNITYSDK_OFFSET(0x85DD620)
#define E92955C12D2AC592_EB795319A3E98254_OFFSET UNITYSDK_OFFSET(0x85DD200)
#define E92955C12D2AC592_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0x85DD630)
#define E92955C12D2AC592_F0F87D6872F231F8_OFFSET UNITYSDK_OFFSET(0x85DD4F0)
#define E92955C12D2AC592_F82F7CCC21C1CF30_OFFSET UNITYSDK_OFFSET(0x85DC870)
#define E92955C12D2AC592_F8D6F75D6250C310_OFFSET UNITYSDK_OFFSET(0x85DDA00)
#define E92955C12D2AC592_FB64E4249E7C8256_OFFSET UNITYSDK_OFFSET(0x85DD500)
#define E92955C12D2AC592__CCTOR_OFFSET UNITYSDK_OFFSET(0x85DC2A0)
#define E92955C12D2AC592__CTOR_OFFSET UNITYSDK_OFFSET(0x85DD110)

inline static constexpr unsigned int E92955C12D2AC592_TypeDefinitionIndex = 165;

class E92955C12D2AC592 : public ::ADD84CBBC20CCC86
{
public:
	static ::System::Collections::Generic::Stack_1<::System::UInt64>** StaticGet_A0939D0D61A53BC3()
	{
		return (::System::Collections::Generic::Stack_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(E92955C12D2AC592_TypeDefinitionIndex)->GetStaticField(0x60F0, 2);
	}
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::AbstractPlaneData*>** StaticGet_A61586F062BB6783()
	{
		return (::System::Collections::Generic::List_1<::miHoYo::HYG::AbstractPlaneData*>**)Il2CppClass::FromTypeDefinitionIndex(E92955C12D2AC592_TypeDefinitionIndex)->GetStaticField(0x60F8, 2);
	}
	static ::System::Collections::Generic::HashSet_1<::System::UInt64>** StaticGet_EF7779EEB6F55451()
	{
		return (::System::Collections::Generic::HashSet_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(E92955C12D2AC592_TypeDefinitionIndex)->GetStaticField(0x6100, 2);
	}
	static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet_AE3C4AF853C47FCB()
	{
		return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(E92955C12D2AC592_TypeDefinitionIndex)->GetStaticField(0x6108, 2);
	}
	::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* ED3495A1783E6112; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::B6E743F9E0EDC457*>* FEBA5AB27A904C6B; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::Object*>*>* B6B5EDB872FE829B; // 0x28
	::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* A6B1DD00A74DC5BB; // 0x30
	::System::Boolean A6EFBFD20E6A0D95; // 0x38
	::System::Boolean F29DFEF5477526BE; // 0x39
	::System::Byte _padding0[0x6];
	::System::UInt64 FF667BA24DAC5FD1; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E92955C12D2AC592__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E92955C12D2AC592__CTOR_OFFSET))(this);
	}

	::System::Void BA5DCFF4ABBFB358(::FD9BFB33736BB40D& AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + E92955C12D2AC592_BA5DCFF4ABBFB358_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Boolean A9BE3084A8BE50A7(::System::UInt64 E5FB7B2459A7C620, ::System::UInt32 B9D6E12E670C15C6, ::System::UInt64 F1055CD67CF63EC3)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + E92955C12D2AC592_A9BE3084A8BE50A7_OFFSET))(this, E5FB7B2459A7C620, B9D6E12E670C15C6, F1055CD67CF63EC3);
	}

	::System::Boolean E7C539BB142DA78D(::System::UInt64 FACD45542242DFC4, ::UnityEngine::Bounds& ED27AAD0FD776179)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + E92955C12D2AC592_E7C539BB142DA78D_OFFSET))(this, FACD45542242DFC4, ED27AAD0FD776179);
	}

	::System::Void E7E7EF8EF240134E(::miHoYo::HYG::PlaneManager* A386F20EA2A4063C, ::System::UInt64 A1DFAF9DF591A420)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlaneManager*, ::System::UInt64))((::PBYTE)hIl2Cpp + E92955C12D2AC592_E7E7EF8EF240134E_OFFSET))(this, A386F20EA2A4063C, A1DFAF9DF591A420);
	}

	::System::Void B8A29857D5B999F1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E92955C12D2AC592_B8A29857D5B999F1_OFFSET))(this);
	}

	::System::Void A2B973AD1704E21D(::FD9BFB33736BB40D& AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + E92955C12D2AC592_A2B973AD1704E21D_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Boolean F82F7CCC21C1CF30(::System::UInt32 B9D6E12E670C15C6, ::System::UInt64 F1055CD67CF63EC3)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + E92955C12D2AC592_F82F7CCC21C1CF30_OFFSET))(this, B9D6E12E670C15C6, F1055CD67CF63EC3);
	}

	::System::Void EA42A2D63E18D87F(::FD9BFB33736BB40D& BC9CB38B34A99E2F, ::FD9BFB33736BB40D& F17C8F91287D28BA)
	{
		return ((::System::Void(*)(::PVOID, ::FD9BFB33736BB40D&, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + E92955C12D2AC592_EA42A2D63E18D87F_OFFSET))(this, BC9CB38B34A99E2F, F17C8F91287D28BA);
	}

	::System::Void B82E2E9CAC940C2A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E92955C12D2AC592_B82E2E9CAC940C2A_OFFSET))(this);
	}

	::System::Boolean EB795319A3E98254(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::UGC::Region::StructureTag E9D3072DFDF83609)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::UGC::Region::StructureTag))((::PBYTE)hIl2Cpp + E92955C12D2AC592_EB795319A3E98254_OFFSET))(this, FACD45542242DFC4, E9D3072DFDF83609);
	}

	::System::Void A1458BD8EEFAB257(::miHoYo::HYG::PlaneManager* A386F20EA2A4063C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlaneManager*))((::PBYTE)hIl2Cpp + E92955C12D2AC592_A1458BD8EEFAB257_OFFSET))(this, A386F20EA2A4063C);
	}

	::System::Void F0F87D6872F231F8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E92955C12D2AC592_F0F87D6872F231F8_OFFSET))(this);
	}

	::System::Void FB64E4249E7C8256(::System::UInt64 E5FB7B2459A7C620, ::System::UInt32 B9D6E12E670C15C6, ::System::UInt64 F1055CD67CF63EC3)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + E92955C12D2AC592_FB64E4249E7C8256_OFFSET))(this, E5FB7B2459A7C620, B9D6E12E670C15C6, F1055CD67CF63EC3);
	}

	::System::Void AE5F28361AFB3D6E(::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* BB05D173188559F3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*))((::PBYTE)hIl2Cpp + E92955C12D2AC592_AE5F28361AFB3D6E_OFFSET))(this, BB05D173188559F3);
	}

	::System::Void EAFED5F4B6357F14(::FD9BFB33736BB40D& BB578268137759BE, ::FD9BFB33736BB40D& E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::FD9BFB33736BB40D&, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + E92955C12D2AC592_EAFED5F4B6357F14_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void EAFB341380B25FEC(::miHoYo::HYG::PlaneManager* A386F20EA2A4063C, ::System::UInt32 B9D6E12E670C15C6, ::System::UInt64 F1055CD67CF63EC3, ::miHoYo::HYG::PlaneSrcType F8EDC0820D51F5D6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlaneManager*, ::System::UInt32, ::System::UInt64, ::miHoYo::HYG::PlaneSrcType))((::PBYTE)hIl2Cpp + E92955C12D2AC592_EAFB341380B25FEC_OFFSET))(this, A386F20EA2A4063C, B9D6E12E670C15C6, F1055CD67CF63EC3, F8EDC0820D51F5D6);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E92955C12D2AC592_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void F8D6F75D6250C310(::System::UInt64 E5FB7B2459A7C620, ::System::UInt32 B9D6E12E670C15C6, ::System::UInt64 F1055CD67CF63EC3)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + E92955C12D2AC592_F8D6F75D6250C310_OFFSET))(this, E5FB7B2459A7C620, B9D6E12E670C15C6, F1055CD67CF63EC3);
	}

	::System::Void EAE857F07D51738D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E92955C12D2AC592_EAE857F07D51738D_OFFSET))(this);
	}

	static ::PlaneTag B4852F89CD0ED0D4(::miHoYo::HYG::UGC::Region::StructureTag AF861BD530DB4C30)
	{
		return ((::PlaneTag(*)(::miHoYo::HYG::UGC::Region::StructureTag))((::PBYTE)hIl2Cpp + E92955C12D2AC592_B4852F89CD0ED0D4_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::Boolean BA808C3934133328(::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* BF834F5665C88EA2, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* E127E220E7FA5ED0)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>*))((::PBYTE)hIl2Cpp + E92955C12D2AC592_BA808C3934133328_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Boolean AF062CB302A568F3(::System::UInt64 FACD45542242DFC4, ::UnityEngine::Bounds& ED27AAD0FD776179)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + E92955C12D2AC592_AF062CB302A568F3_OFFSET))(this, FACD45542242DFC4, ED27AAD0FD776179);
	}

	::System::Void E57AC295FD6886D0(::FD9BFB33736BB40D& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::FD9BFB33736BB40D&))((::PBYTE)hIl2Cpp + E92955C12D2AC592_E57AC295FD6886D0_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean A2DD8C7EE9194DE1(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E92955C12D2AC592_A2DD8C7EE9194DE1_OFFSET))(this, FACD45542242DFC4);
	}
};
