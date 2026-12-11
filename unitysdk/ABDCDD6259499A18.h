#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Video/DisplayType.h"
#include "unitysdk/miHoYo/HYG/Video/VideoPlayStatus.h"

class F5E6983ACBA0067E;
namespace A1EFDC3197129A88 { class FA3AB108641D52C3; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class AspectRatioFitter; }
namespace UnityEngine::UI { class Image; }
namespace miHoYo::HYG::UI { class TextEx; }
namespace miHoYo::HYG::Video { class VideoPlayTask; }

#define ABDCDD6259499A18_A4A33F072D9BA42F_OFFSET UNITYSDK_OFFSET(0xC7E6DD0)
#define ABDCDD6259499A18_ADC6DDCAA1C3A0E2_OFFSET UNITYSDK_OFFSET(0xC7E82D0)
#define ABDCDD6259499A18_B0E1DB5F51AF6A2C_OFFSET UNITYSDK_OFFSET(0xC7E75E0)
#define ABDCDD6259499A18_B25F4A8D5F6E8A22_OFFSET UNITYSDK_OFFSET(0xC7E81D0)
#define ABDCDD6259499A18_B5E6CF85790C3C57_OFFSET UNITYSDK_OFFSET(0xC7E6CE0)
#define ABDCDD6259499A18_B674D9932DFC7DB3_OFFSET UNITYSDK_OFFSET(0xC7E71C0)
#define ABDCDD6259499A18_BA38026982CAC804_OFFSET UNITYSDK_OFFSET(0xC7E7AC0)
#define ABDCDD6259499A18_BD675A9EB844EE70_OFFSET UNITYSDK_OFFSET(0xC7E80B0)
#define ABDCDD6259499A18_E235C2BC8D738394_OFFSET UNITYSDK_OFFSET(0xC7E6BD0)
#define ABDCDD6259499A18_EB1FECF3BDEC3096_OFFSET UNITYSDK_OFFSET(0xC7E7FD0)
#define ABDCDD6259499A18_ECAD7FD7EAC256D7_OFFSET UNITYSDK_OFFSET(0xC7E7260)
#define ABDCDD6259499A18_EEB27CF86BCBFAAB_OFFSET UNITYSDK_OFFSET(0xC7E80C0)
#define ABDCDD6259499A18_F06A6FD3C3C4A1A0_OFFSET UNITYSDK_OFFSET(0xC7E7B80)
#define ABDCDD6259499A18_F86C5D467503C278_1_OFFSET UNITYSDK_OFFSET(0xC7E79B0)
#define ABDCDD6259499A18_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC7E7700)
#define ABDCDD6259499A18_FEC616AA66C2ED5E_OFFSET UNITYSDK_OFFSET(0xC7E7110)
#define ABDCDD6259499A18__CTOR_OFFSET UNITYSDK_OFFSET(0xC7E70E0)

inline static constexpr unsigned int ABDCDD6259499A18_TypeDefinitionIndex = 14342;

class ABDCDD6259499A18 : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_F06B71AAEE21E129()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(ABDCDD6259499A18_TypeDefinitionIndex)->GetStaticField(0x8C24, 1);
	}
	// static const ::System::Single ECA568CF88FA1A40; // 0x0
	// static const ::System::Single E60B463853BDA6A3; // 0x0
	::System::Action_1<::System::UInt32>* EB34D72358E327E7; // 0x10
	::System::String* A6032A16AD9AF726; // 0x18
	::miHoYo::HYG::Video::VideoPlayTask* E97321418604C9E7; // 0x20
	::System::String* E7BD23DE5A8D5DDB; // 0x28
	::UnityEngine::UI::AspectRatioFitter* B28DF512D3C07C14; // 0x30
	::System::Action_1<::System::UInt32>* A288267291785F97; // 0x38
	::System::String* BC2772C6F4507DEE; // 0x40
	::UnityEngine::UI::AspectRatioFitter* E59BCCDD37C64D96; // 0x48
	::System::String* F3750C4E81B54C2E; // 0x50
	::UnityEngine::GameObject* A0BC16BE0CBB4F23; // 0x58
	::System::Action_1<::System::UInt32>* E36C8B4C90C07F51; // 0x60
	::UnityEngine::UI::Image* F5CF3E73990B7937; // 0x68
	::A1EFDC3197129A88::FA3AB108641D52C3* EE34C54532628C63; // 0x70
	::miHoYo::HYG::UI::TextEx* A39AEF7C0554D581; // 0x78
	::System::Action_2<::System::UInt32, ::System::String*>* EF79963474544134; // 0x80
	::F5E6983ACBA0067E* EED91C927A7AA45E; // 0x88
	::System::Boolean B83941C15D79B83A; // 0x90
	::System::Boolean A16CBCB20F089FCA; // 0x91
	::System::Boolean ECD7BAD2F97FE51F; // 0x92
	::System::Boolean EB0B666FEF26ACC1; // 0x93
	::System::Boolean E0EA77AC15E4BC5A; // 0x94
	::System::Boolean BD5F27A0212ECEB9; // 0x95
	::System::Byte _padding0[0x2];
	::System::UInt32 E5EBB12700391E00; // 0x98
	::miHoYo::HYG::Video::DisplayType E789855EC301146B; // 0x9C
	::System::Single F3031C3502014464; // 0xA0
	::miHoYo::HYG::Video::VideoPlayStatus EE92FFD65E98BE2B; // 0xA4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDCDD6259499A18__CTOR_OFFSET))(this);
	}

	::System::Void E235C2BC8D738394(::System::String* F07B6055D5A1CF3E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_E235C2BC8D738394_OFFSET))(this, F07B6055D5A1CF3E);
	}

	::System::Void B5E6CF85790C3C57()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_B5E6CF85790C3C57_OFFSET))(this);
	}

	::System::Void A4A33F072D9BA42F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_A4A33F072D9BA42F_OFFSET))(this);
	}

	static ::System::UInt32 FEC616AA66C2ED5E()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + ABDCDD6259499A18_FEC616AA66C2ED5E_OFFSET))();
	}

	::System::Int32 B674D9932DFC7DB3()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_B674D9932DFC7DB3_OFFSET))(this);
	}

	::System::Boolean ECAD7FD7EAC256D7()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_ECAD7FD7EAC256D7_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::Video::VideoPlayTask* E97321418604C9E7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Video::VideoPlayTask*))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_F86C5D467503C278_OFFSET))(this, E97321418604C9E7);
	}

	::System::Void F06A6FD3C3C4A1A0(::System::Single BE440FA9DBA61CB9, ::System::Single B5B129A20C796F54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_F06A6FD3C3C4A1A0_OFFSET))(this, BE440FA9DBA61CB9, B5B129A20C796F54);
	}

	::System::Void EB1FECF3BDEC3096(::System::Action_1<::System::UInt32>* FED6C8BDB245CAAE, ::System::Action_1<::System::UInt32>* F3EB967C1C808819, ::System::Action_2<::System::UInt32, ::System::String*>* FA7AA14D0D68A422, ::System::Action_1<::System::UInt32>* F64C7C684379D623)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::UInt32>*, ::System::Action_1<::System::UInt32>*, ::System::Action_2<::System::UInt32, ::System::String*>*, ::System::Action_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_EB1FECF3BDEC3096_OFFSET))(this, FED6C8BDB245CAAE, F3EB967C1C808819, FA7AA14D0D68A422, F64C7C684379D623);
	}

	::System::Void B0E1DB5F51AF6A2C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_B0E1DB5F51AF6A2C_OFFSET))(this);
	}

	::UnityEngine::UI::Image* BD675A9EB844EE70()
	{
		return ((::UnityEngine::UI::Image*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_BD675A9EB844EE70_OFFSET))(this);
	}

	::System::Void F86C5D467503C278_1(::miHoYo::HYG::Video::DisplayType F001312809ED3B48, ::System::String* F3750C4E81B54C2E, ::System::String* E7BD23DE5A8D5DDB, ::System::String* E2C2B94D549C5125)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Video::DisplayType, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_F86C5D467503C278_1_OFFSET))(this, F001312809ED3B48, F3750C4E81B54C2E, E7BD23DE5A8D5DDB, E2C2B94D549C5125);
	}

	::System::Void EEB27CF86BCBFAAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_EEB27CF86BCBFAAB_OFFSET))(this);
	}

	::System::Void B25F4A8D5F6E8A22()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_B25F4A8D5F6E8A22_OFFSET))(this);
	}

	::System::Void BA38026982CAC804(::UnityEngine::UI::Image* A2276350E3AA26F4, ::miHoYo::HYG::UI::TextEx* A2844BA7B3ADC246, ::UnityEngine::GameObject* FA99D6423978104F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Image*, ::miHoYo::HYG::UI::TextEx*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_BA38026982CAC804_OFFSET))(this, A2276350E3AA26F4, A2844BA7B3ADC246, FA99D6423978104F);
	}

	::System::Void ADC6DDCAA1C3A0E2(::System::Single BE440FA9DBA61CB9, ::System::Single B5B129A20C796F54)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ABDCDD6259499A18_ADC6DDCAA1C3A0E2_OFFSET))(this, BE440FA9DBA61CB9, B5B129A20C796F54);
	}
};
