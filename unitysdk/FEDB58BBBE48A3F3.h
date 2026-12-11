#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStartInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class B6166E617AF5C78C;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG::ATL { class ATLState; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }

#define FEDB58BBBE48A3F3_A0451D3C09E77ED4_OFFSET UNITYSDK_OFFSET(0xB29C9A0)
#define FEDB58BBBE48A3F3_A11DA6045F638D8C_OFFSET UNITYSDK_OFFSET(0xB29F790)
#define FEDB58BBBE48A3F3_A280BC7C68CF6319_OFFSET UNITYSDK_OFFSET(0xB29CD10)
#define FEDB58BBBE48A3F3_A3B6BC23013A01D4_OFFSET UNITYSDK_OFFSET(0xB29C570)
#define FEDB58BBBE48A3F3_AA4DAC98F3212004_OFFSET UNITYSDK_OFFSET(0xB29E180)
#define FEDB58BBBE48A3F3_AA63B18717EDB03E_OFFSET UNITYSDK_OFFSET(0xB29DC10)
#define FEDB58BBBE48A3F3_AADA539BE03030E9_OFFSET UNITYSDK_OFFSET(0xB29DE60)
#define FEDB58BBBE48A3F3_ACC16B6512CD12F5_OFFSET UNITYSDK_OFFSET(0xB29C870)
#define FEDB58BBBE48A3F3_AEFD28D9CD9D08A9_OFFSET UNITYSDK_OFFSET(0xB29F3A0)
#define FEDB58BBBE48A3F3_B59BA7A71E82341A_OFFSET UNITYSDK_OFFSET(0xB29F020)
#define FEDB58BBBE48A3F3_B5AAD373E9C04519_OFFSET UNITYSDK_OFFSET(0xB29F670)
#define FEDB58BBBE48A3F3_BB325AC154D5AE86_OFFSET UNITYSDK_OFFSET(0xB29CBF0)
#define FEDB58BBBE48A3F3_BBFD9F436F00AD28_OFFSET UNITYSDK_OFFSET(0xB29FB70)
#define FEDB58BBBE48A3F3_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xB29E600)
#define FEDB58BBBE48A3F3_BE8179D3907866DF_OFFSET UNITYSDK_OFFSET(0xB29CAD0)
#define FEDB58BBBE48A3F3_E2CAFF9CBF70F644_OFFSET UNITYSDK_OFFSET(0xB29D710)
#define FEDB58BBBE48A3F3_E564739C5017304F_OFFSET UNITYSDK_OFFSET(0xB29CE30)
#define FEDB58BBBE48A3F3_E6540D3F0353BBA5_OFFSET UNITYSDK_OFFSET(0xB29ED60)
#define FEDB58BBBE48A3F3_E6875846B3DEE1A7_OFFSET UNITYSDK_OFFSET(0xB29D5D0)
#define FEDB58BBBE48A3F3_E6AB9103216AC72E_OFFSET UNITYSDK_OFFSET(0xB29EF50)
#define FEDB58BBBE48A3F3_E71CACFD831BA25F_OFFSET UNITYSDK_OFFSET(0xB29CF50)
#define FEDB58BBBE48A3F3_E9C7257A7A78503F_OFFSET UNITYSDK_OFFSET(0xB29D000)
#define FEDB58BBBE48A3F3_EB24165BCE502F59_OFFSET UNITYSDK_OFFSET(0xB29D3F0)
#define FEDB58BBBE48A3F3_ED2A78246FB68FFB_OFFSET UNITYSDK_OFFSET(0xB29E340)
#define FEDB58BBBE48A3F3_ED4A03A56A3178BD_OFFSET UNITYSDK_OFFSET(0xB29D5E0)
#define FEDB58BBBE48A3F3_F15C6FC98E56F88F_OFFSET UNITYSDK_OFFSET(0xB29C630)
#define FEDB58BBBE48A3F3_F3265AD1792E62D9_OFFSET UNITYSDK_OFFSET(0xB29BEE0)
#define FEDB58BBBE48A3F3_F39D606F964F5601_OFFSET UNITYSDK_OFFSET(0xB29EE80)
#define FEDB58BBBE48A3F3_F421E9B6D5DBCE89_OFFSET UNITYSDK_OFFSET(0xB29D940)
#define FEDB58BBBE48A3F3_F7F2F770B996C1F3_OFFSET UNITYSDK_OFFSET(0xB29F0F0)
#define FEDB58BBBE48A3F3_F83354E3A392AACB_OFFSET UNITYSDK_OFFSET(0xB29EC70)
#define FEDB58BBBE48A3F3__CCTOR_OFFSET UNITYSDK_OFFSET(0xB29F390)
#define FEDB58BBBE48A3F3__CTOR_OFFSET UNITYSDK_OFFSET(0xB29E460)

inline static constexpr unsigned int FEDB58BBBE48A3F3_TypeDefinitionIndex = 6931;

class FEDB58BBBE48A3F3 : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_A7D5C4C5AEAC5E8D()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FEDB58BBBE48A3F3_TypeDefinitionIndex)->GetStaticField(0x7D08, 1);
	}
	::System::Collections::Generic::Queue_1<::miHoYo::HYG::ATL::ATLState*>* FF7096BC9215746F; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::ATL::ATLState*>* B13671EB6F9EDED9; // 0x18
	::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* F25B638D5AB29868; // 0x20
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::ATL::ATLState*>* FE6F3337743B0047; // 0x28
	::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* FC78189B4BF597E3; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* E1609857ADCEFF3A; // 0x38
	::B6166E617AF5C78C* A7E9CB182320731E; // 0x40
	::System::Action* B9F1F6411F25A7A6; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* F13C005438192F28; // 0x50
	::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* B4F34351F28CEDC3; // 0x58
	::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* B35730393AF75796; // 0x60
	::System::Int32 A64D8DEC459C1FF0; // 0x68
	::System::Int32 E43240E36B08BCF0; // 0x6C
	::System::Int32 B603CD8D8BB029FB; // 0x70
	::System::Int32 B23D07E07CD8443A; // 0x74
	::System::Int32 AD271920FD1B6E85; // 0x78

	::System::Void _ctor(::B6166E617AF5C78C* F957D1B059A3E30B)
	{
		return ((::System::Void(*)(::PVOID, ::B6166E617AF5C78C*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3__CTOR_OFFSET))(this, F957D1B059A3E30B);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3__CCTOR_OFFSET))();
	}

	::System::Void F3265AD1792E62D9()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_F3265AD1792E62D9_OFFSET))(this);
	}

	::System::Void BE8179D3907866DF(::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_BE8179D3907866DF_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BB325AC154D5AE86(::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_BB325AC154D5AE86_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A280BC7C68CF6319(::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_A280BC7C68CF6319_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E564739C5017304F(::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_E564739C5017304F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void ACC16B6512CD12F5(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81, ::System::Boolean E4E6C530B8CB3916)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLState*, ::System::Boolean))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_ACC16B6512CD12F5_OFFSET))(this, E4A1E691C4AF0F81, E4E6C530B8CB3916);
	}

	::System::Void E71CACFD831BA25F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_E71CACFD831BA25F_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::ATL::ATLState*>* E6875846B3DEE1A7()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ATL::ATLState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_E6875846B3DEE1A7_OFFSET))(this);
	}

	::System::Void EB24165BCE502F59()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_EB24165BCE502F59_OFFSET))(this);
	}

	::miHoYo::HYG::ATL::ATLState* ED4A03A56A3178BD(::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA)
	{
		return ((::miHoYo::HYG::ATL::ATLState*(*)(::PVOID, ::miHoYo::HYG::ATL::ATLStateHint))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_ED4A03A56A3178BD_OFFSET))(this, FF63D2ABC94DF4BA);
	}

	::System::Void AA4DAC98F3212004(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81, ::miHoYo::HYG::ATL::ATLEndInfo E6EC1233DFD95ADC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLState*, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_AA4DAC98F3212004_OFFSET))(this, E4A1E691C4AF0F81, E6EC1233DFD95ADC);
	}

	::System::Void ED2A78246FB68FFB(::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_ED2A78246FB68FFB_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A0451D3C09E77ED4(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLState*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_A0451D3C09E77ED4_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Boolean A3B6BC23013A01D4(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ATL::ATLState*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_A3B6BC23013A01D4_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::miHoYo::HYG::ATL::ATLState* AADA539BE03030E9(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::miHoYo::HYG::ATL::ATLState*(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_AADA539BE03030E9_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void F15C6FC98E56F88F(::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* B3D271288425E9AB, ::System::Int32& B0B3818B251D0DCE, ::System::String* A59F367524F2C7A3, ::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>*, ::System::Int32&, ::System::String*, ::miHoYo::HYG::ATL::ATLState*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_F15C6FC98E56F88F_OFFSET))(this, B3D271288425E9AB, B0B3818B251D0DCE, A59F367524F2C7A3, E4A1E691C4AF0F81);
	}

	::miHoYo::HYG::ATL::ATLState* F83354E3A392AACB(::System::String* B8082373C092E791)
	{
		return ((::miHoYo::HYG::ATL::ATLState*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_F83354E3A392AACB_OFFSET))(this, B8082373C092E791);
	}

	::System::Void E6540D3F0353BBA5(::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_E6540D3F0353BBA5_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F39D606F964F5601()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_F39D606F964F5601_OFFSET))(this);
	}

	::miHoYo::HYG::ATL::ATLState* E2CAFF9CBF70F644(::System::UInt64 FACD45542242DFC4)
	{
		return ((::miHoYo::HYG::ATL::ATLState*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_E2CAFF9CBF70F644_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Boolean E6AB9103216AC72E(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81, ::System::String* A650A46A0FDF5836)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ATL::ATLState*, ::System::String*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_E6AB9103216AC72E_OFFSET))(this, E4A1E691C4AF0F81, A650A46A0FDF5836);
	}

	::System::Boolean B59BA7A71E82341A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_B59BA7A71E82341A_OFFSET))(this);
	}

	::miHoYo::HYG::ATL::ATLState* F7F2F770B996C1F3(::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE, ::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::ATL::ATLStartInfo EBBD6F4878672BC4, ::miHoYo::HYG::ATL::ATLEndInfo B44625A1000B7352)
	{
		return ((::miHoYo::HYG::ATL::ATLState*(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOActionTimeline*, ::System::UInt64, ::miHoYo::HYG::ATL::ATLStartInfo, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_F7F2F770B996C1F3_OFFSET))(this, E0AD141993B5C6FE, FACD45542242DFC4, EBBD6F4878672BC4, B44625A1000B7352);
	}

	::System::Void E9C7257A7A78503F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_E9C7257A7A78503F_OFFSET))(this);
	}

	::System::Void AEFD28D9CD9D08A9(::miHoYo::HYG::ATL::ATLState* E4A1E691C4AF0F81, ::miHoYo::HYG::ATL::ATLEndInfo E6EC1233DFD95ADC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLState*, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_AEFD28D9CD9D08A9_OFFSET))(this, E4A1E691C4AF0F81, E6EC1233DFD95ADC);
	}

	::System::Void B5AAD373E9C04519(::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_B5AAD373E9C04519_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::ATL::ATLState* F421E9B6D5DBCE89(::System::String* B8082373C092E791)
	{
		return ((::miHoYo::HYG::ATL::ATLState*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_F421E9B6D5DBCE89_OFFSET))(this, B8082373C092E791);
	}

	::miHoYo::HYG::ATL::ATLState* A11DA6045F638D8C(::System::String* F061CD545F8D97CC)
	{
		return ((::miHoYo::HYG::ATL::ATLState*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_A11DA6045F638D8C_OFFSET))(this, F061CD545F8D97CC);
	}

	::miHoYo::HYG::ATL::ATLState* AA63B18717EDB03E(::System::UInt64 A4976DFCF4542F84)
	{
		return ((::miHoYo::HYG::ATL::ATLState*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_AA63B18717EDB03E_OFFSET))(this, A4976DFCF4542F84);
	}

	::System::Void BBFD9F436F00AD28(::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::String*, ::miHoYo::HYG::ATL::ATLState*>*))((::PBYTE)hIl2Cpp + FEDB58BBBE48A3F3_BBFD9F436F00AD28_OFFSET))(this, E195662459BB85EA);
	}
};
