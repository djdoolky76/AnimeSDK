#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/InitiatorReactionClipPlaybackStage.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipInterruptionSource.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipPlaybackResult.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipPlaybackToolPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/A000C1D3B5C4BCF0.h"
#include "unitysdk/B38962169341B63D.h"
#include "unitysdk/BB3EA0171E2A52B5.h"
#include "unitysdk/F5AABF28CC7100FD.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReactionCfg.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class A2B7EDA4B01889A1;
class A490421E019FBAC8;
class E15343EB348DAAFC;
class E42DF02E2965800A;
class E4D77A91CF72FB06;
class EA0702F47B358220;
class EA25398FA9EE63C5;
class EB1FD4CABA4B53F2;
class EBD108B13962B034;
class ECB0BEE4F04D93AC;
class F1223AE896561EE3;
class F437FE139A0DE3D7;
class FB3F9767B0963026;
class FCF5778BE57023D3;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class ReactionDataBase_InteractiveActionInfo; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define BD5EB80C17ACAD00_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD2A5BB0)
#define BD5EB80C17ACAD00_A07E3643B640D341_OFFSET UNITYSDK_OFFSET(0xD2AD0D0)
#define BD5EB80C17ACAD00_A11DAFA8EFF67FC0_OFFSET UNITYSDK_OFFSET(0xD2A8250)
#define BD5EB80C17ACAD00_A129F4357CC2A84D_OFFSET UNITYSDK_OFFSET(0xD2A7FE0)
#define BD5EB80C17ACAD00_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD2AC640)
#define BD5EB80C17ACAD00_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xD2A5DD0)
#define BD5EB80C17ACAD00_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xD2AA380)
#define BD5EB80C17ACAD00_A365DEA5E77A5536_OFFSET UNITYSDK_OFFSET(0xD2ADB20)
#define BD5EB80C17ACAD00_A50B6061737E5539_OFFSET UNITYSDK_OFFSET(0xD2A50C0)
#define BD5EB80C17ACAD00_A7163360951BB060_OFFSET UNITYSDK_OFFSET(0xD2A5DE0)
#define BD5EB80C17ACAD00_A78BB74DB3582A82_OFFSET UNITYSDK_OFFSET(0xD2A5650)
#define BD5EB80C17ACAD00_A86E0B777575EDF1_OFFSET UNITYSDK_OFFSET(0xD2A81A0)
#define BD5EB80C17ACAD00_AA7930B96DBAFC7D_OFFSET UNITYSDK_OFFSET(0xD2AF330)
#define BD5EB80C17ACAD00_AA7F20A396E916C6_OFFSET UNITYSDK_OFFSET(0xD2A49B0)
#define BD5EB80C17ACAD00_AC0ACA26E1995F7B_OFFSET UNITYSDK_OFFSET(0xD2ACC30)
#define BD5EB80C17ACAD00_AE4D13E53D26737A_OFFSET UNITYSDK_OFFSET(0xD2AE600)
#define BD5EB80C17ACAD00_AE9A8B816B3E0499_OFFSET UNITYSDK_OFFSET(0xD2A4DE0)
#define BD5EB80C17ACAD00_AE9A93242836F4D5_OFFSET UNITYSDK_OFFSET(0xD2AB490)
#define BD5EB80C17ACAD00_B04B14E3238A1893_OFFSET UNITYSDK_OFFSET(0xD2A6C30)
#define BD5EB80C17ACAD00_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD2A6020)
#define BD5EB80C17ACAD00_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD2ACC00)
#define BD5EB80C17ACAD00_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xD2AB9C0)
#define BD5EB80C17ACAD00_B82F387755674609_OFFSET UNITYSDK_OFFSET(0xD2A8040)
#define BD5EB80C17ACAD00_B84F25427B89524C_OFFSET UNITYSDK_OFFSET(0xD2AE6E0)
#define BD5EB80C17ACAD00_B931488F26A43387_OFFSET UNITYSDK_OFFSET(0xD2AA1C0)
#define BD5EB80C17ACAD00_B97CB3677B5B5B08_OFFSET UNITYSDK_OFFSET(0xD2AF240)
#define BD5EB80C17ACAD00_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xD2AE7B0)
#define BD5EB80C17ACAD00_BACE8090F98EB194_OFFSET UNITYSDK_OFFSET(0xD2AA0D0)
#define BD5EB80C17ACAD00_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xD2AE4A0)
#define BD5EB80C17ACAD00_BC1FFFB6A882CBDA_OFFSET UNITYSDK_OFFSET(0xD2A7850)
#define BD5EB80C17ACAD00_BCE124F2F57875D3_OFFSET UNITYSDK_OFFSET(0xD2AB9E0)
#define BD5EB80C17ACAD00_BCEF3DE0CE2220A4_OFFSET UNITYSDK_OFFSET(0xD2AB550)
#define BD5EB80C17ACAD00_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xD2A5BC0)
#define BD5EB80C17ACAD00_BDAD9C8E828B63EF_OFFSET UNITYSDK_OFFSET(0xD2ABFC0)
#define BD5EB80C17ACAD00_BEF3BDBF8AF1A024_OFFSET UNITYSDK_OFFSET(0xD2A8100)
#define BD5EB80C17ACAD00_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD2A5BA0)
#define BD5EB80C17ACAD00_BF37A1ADE3CDFF23_OFFSET UNITYSDK_OFFSET(0xD2AD190)
#define BD5EB80C17ACAD00_BF4736C0D36BBE05_OFFSET UNITYSDK_OFFSET(0xD2AC960)
#define BD5EB80C17ACAD00_BF6CBA5E597D54DE_OFFSET UNITYSDK_OFFSET(0xD2A8140)
#define BD5EB80C17ACAD00_E1D12B5E037A70EE_OFFSET UNITYSDK_OFFSET(0xD2A86F0)
#define BD5EB80C17ACAD00_E23D5A4EAA537528_OFFSET UNITYSDK_OFFSET(0xD2A8030)
#define BD5EB80C17ACAD00_E4944276AC281A5E_OFFSET UNITYSDK_OFFSET(0xD2AA390)
#define BD5EB80C17ACAD00_E6288C31063894C5_OFFSET UNITYSDK_OFFSET(0xD2A63C0)
#define BD5EB80C17ACAD00_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD2A51B0)
#define BD5EB80C17ACAD00_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD2A9290)
#define BD5EB80C17ACAD00_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD2A6D00)
#define BD5EB80C17ACAD00_E98DE4C860331580_OFFSET UNITYSDK_OFFSET(0xD2A54F0)
#define BD5EB80C17ACAD00_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xD2AB8F0)
#define BD5EB80C17ACAD00_EB268125E47E9AF1_OFFSET UNITYSDK_OFFSET(0xD2AF170)
#define BD5EB80C17ACAD00_EE17008CC4F6A4D6_OFFSET UNITYSDK_OFFSET(0xD2A65D0)
#define BD5EB80C17ACAD00_EE1C9EAA18AE5E0F_OFFSET UNITYSDK_OFFSET(0xD2ACAA0)
#define BD5EB80C17ACAD00_EE76A92D2423E9FA_OFFSET UNITYSDK_OFFSET(0xD2ABF00)
#define BD5EB80C17ACAD00_EFBFA3E181D69199_OFFSET UNITYSDK_OFFSET(0xD2AE380)
#define BD5EB80C17ACAD00_EFEB913DDBA997F2_OFFSET UNITYSDK_OFFSET(0xD2A5C90)
#define BD5EB80C17ACAD00_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD2AE7C0)
#define BD5EB80C17ACAD00_F28352963F2144C8_OFFSET UNITYSDK_OFFSET(0xD2AA2A0)
#define BD5EB80C17ACAD00_F33A7D87A2A8600A_OFFSET UNITYSDK_OFFSET(0xD2A51C0)
#define BD5EB80C17ACAD00_F71B6C550D158A79_OFFSET UNITYSDK_OFFSET(0xD2ACD50)
#define BD5EB80C17ACAD00_F756634B3840E857_OFFSET UNITYSDK_OFFSET(0xD2AB780)
#define BD5EB80C17ACAD00_F79291BC3685766F_OFFSET UNITYSDK_OFFSET(0xD2A5F60)
#define BD5EB80C17ACAD00_F91268519BA475D1_OFFSET UNITYSDK_OFFSET(0xD2AE550)
#define BD5EB80C17ACAD00_F99A35B4CC7997CF_OFFSET UNITYSDK_OFFSET(0xD2AF130)
#define BD5EB80C17ACAD00_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD2A6730)
#define BD5EB80C17ACAD00_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xD2AF320)
#define BD5EB80C17ACAD00_FA57823772764D2B_OFFSET UNITYSDK_OFFSET(0xD2A5270)
#define BD5EB80C17ACAD00_FC1DBA416FD251CB_OFFSET UNITYSDK_OFFSET(0xD2A4BD0)
#define BD5EB80C17ACAD00_FD01A7EDAE040A55_OFFSET UNITYSDK_OFFSET(0xD2A4CD0)
#define BD5EB80C17ACAD00_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0xD2AA1E0)
#define BD5EB80C17ACAD00__CCTOR_OFFSET UNITYSDK_OFFSET(0xD2ABBC0)
#define BD5EB80C17ACAD00__CTOR_OFFSET UNITYSDK_OFFSET(0xD2AE1A0)

inline static constexpr unsigned int BD5EB80C17ACAD00_TypeDefinitionIndex = 17881;

class BD5EB80C17ACAD00 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_AF4449221343DF37()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x108D0, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_E316FC2A1853E25A()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x108E0, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_E3575BCD93F98FFD()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x108F0, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_AD9E3D68EC07B6CD()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10900, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_B8FA92F570267133()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10910, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_E0DA01C2DFCB3C7A()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10920, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_EB1089578D131072()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10930, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_F018E5129FE22D43()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10940, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_F58B872373B8A099()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10950, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_E532A34A9743673A()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10960, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_A914488EFC965A36()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10970, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_A808AF08D73F8696()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10980, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_B5DC581BD0D2FEC6()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10990, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_F57EC5EDC4257BF3()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x109A0, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_A6687E3A061106D4()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x109B0, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_E1447A2DB7DBF815()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x109C0, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_A0D6DF8905E24AB8()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x109D0, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_B3310CB905259C5C()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x109E0, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_EAB2559F2C6E5C86()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x109F0, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_AF9E2293A7CF84BF()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10A00, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_A217C08AE3021E80()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10A10, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_E414CC3244ADEE80()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10A20, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_E54A09B6049D14ED()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10A30, 2);
	}
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_E348F2FD72CC13E1()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(BD5EB80C17ACAD00_TypeDefinitionIndex)->GetStaticField(0x10A40, 2);
	}
	// static const ::System::UInt32 BB8B7D8F0121F189 = 0x2722; // 0x0
	// static const ::System::String* F919E4EBCE0DE9C2; // 0x0
	::F1223AE896561EE3* AE1C689825D86281; // 0x58
	::E4D77A91CF72FB06* B115D39B0618BF91; // 0x60
	::E4D77A91CF72FB06* EEB75F58ED1C09FC; // 0x68
	::F437FE139A0DE3D7* EE2A3E5F856B4631; // 0x70
	::EBD108B13962B034* F679BEEDC0D22D60; // 0x78
	::ECB0BEE4F04D93AC* F322C059271BF4C8; // 0x80
	::EA0702F47B358220* F8256704BC929062; // 0x88
	::EA25398FA9EE63C5* B8B3B7591AC585A1; // 0x90
	::A490421E019FBAC8* A429E4AFF75FE8FA; // 0x98
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* A454AD9120EA8394; // 0xA0
	::F437FE139A0DE3D7* B5C3B25C088C1057; // 0xA8
	::EA25398FA9EE63C5* FDA3C14308FFC2E8; // 0xB0
	::E42DF02E2965800A* AA8C351C86703C8A; // 0xB8
	::A2B7EDA4B01889A1* AD73E369103B6C11; // 0xC0
	::EA25398FA9EE63C5* EAF07AD2389E152F; // 0xC8
	::E15343EB348DAAFC* B83A53DC840F92A5; // 0xD0
	::F437FE139A0DE3D7* F89AD6C6A0DC0931; // 0xD8
	::FCF5778BE57023D3* E1D0EDDC9159DA9E; // 0xE0
	::EB1FD4CABA4B53F2* B368FD90921B6910; // 0xE8
	::System::UInt32 EFE7DD21DFDF4C7B; // 0xF0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00__CTOR_OFFSET))(this);
	}

	::System::Void AA7F20A396E916C6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_AA7F20A396E916C6_OFFSET))(this);
	}

	::System::Boolean FD01A7EDAE040A55(::BB3EA0171E2A52B5& EB780E04E31A524D, ::B38962169341B63D& A2EE92131F221271)
	{
		return ((::System::Boolean(*)(::PVOID, ::BB3EA0171E2A52B5&, ::B38962169341B63D&))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_FD01A7EDAE040A55_OFFSET))(this, EB780E04E31A524D, A2EE92131F221271);
	}

	::System::Boolean A50B6061737E5539(::FB3F9767B0963026* A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::FB3F9767B0963026*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A50B6061737E5539_OFFSET))(this, A729875DF9D84702);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F33A7D87A2A8600A(::E4D77A91CF72FB06* A4113449092BFD78)
	{
		return ((::System::Void(*)(::PVOID, ::E4D77A91CF72FB06*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_F33A7D87A2A8600A_OFFSET))(this, A4113449092BFD78);
	}

	::System::Boolean FA57823772764D2B(::miHoYo::HYG::Entities::Entity ABCFD71CB7BFE33F, ::miHoYo::HYG::Entities::ReactionDataBase_InteractiveActionInfo*& B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::ReactionDataBase_InteractiveActionInfo*&))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_FA57823772764D2B_OFFSET))(this, ABCFD71CB7BFE33F, B3024CD6CFE45067);
	}

	::System::Void E98DE4C860331580(::F5AABF28CC7100FD E60C781D5FF2FD9B, ::System::Action_2<::F5AABF28CC7100FD, ::A000C1D3B5C4BCF0>* F9282140897D0B2E)
	{
		return ((::System::Void(*)(::PVOID, ::F5AABF28CC7100FD, ::System::Action_2<::F5AABF28CC7100FD, ::A000C1D3B5C4BCF0>*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_E98DE4C860331580_OFFSET))(this, E60C781D5FF2FD9B, F9282140897D0B2E);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void EFEB913DDBA997F2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_EFEB913DDBA997F2_OFFSET))(this);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A1870854C490F41B_OFFSET))(this);
	}

	::FB3F9767B0963026* AE9A8B816B3E0499(::BB3EA0171E2A52B5& EB780E04E31A524D)
	{
		return ((::FB3F9767B0963026*(*)(::PVOID, ::BB3EA0171E2A52B5&))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_AE9A8B816B3E0499_OFFSET))(this, EB780E04E31A524D);
	}

	static ::miHoYo::HYG::Entities::ReactionClipPlaybackToolPolicy A7163360951BB060(::miHoYo::HYG::ExcelData::BReactionCfg A9FF222B598023D1)
	{
		return ((::miHoYo::HYG::Entities::ReactionClipPlaybackToolPolicy(*)(::miHoYo::HYG::ExcelData::BReactionCfg))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A7163360951BB060_OFFSET))(A9FF222B598023D1);
	}

	::System::Void F79291BC3685766F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_F79291BC3685766F_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E6288C31063894C5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_E6288C31063894C5_OFFSET))(this);
	}

	::System::Void EE17008CC4F6A4D6(::F5AABF28CC7100FD E60C781D5FF2FD9B, ::System::Action_2<::F5AABF28CC7100FD, ::A000C1D3B5C4BCF0>* F9282140897D0B2E)
	{
		return ((::System::Void(*)(::PVOID, ::F5AABF28CC7100FD, ::System::Action_2<::F5AABF28CC7100FD, ::A000C1D3B5C4BCF0>*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_EE17008CC4F6A4D6_OFFSET))(this, E60C781D5FF2FD9B, F9282140897D0B2E);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean B04B14E3238A1893(::miHoYo::HYG::Entities::ReactionClipInterruptionSource FF234AD3F764F6AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::ReactionClipInterruptionSource))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_B04B14E3238A1893_OFFSET))(this, FF234AD3F764F6AB);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean BC1FFFB6A882CBDA(::System::UInt32 BC7D76F1C7491BAD, ::System::UInt32 F4294A44FFB47BCE, ::System::UInt64 E436AE464A35D3CF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BC1FFFB6A882CBDA_OFFSET))(this, BC7D76F1C7491BAD, F4294A44FFB47BCE, E436AE464A35D3CF);
	}

	::BB3EA0171E2A52B5 A129F4357CC2A84D()
	{
		return ((::BB3EA0171E2A52B5(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A129F4357CC2A84D_OFFSET))(this);
	}

	::System::Void E23D5A4EAA537528()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_E23D5A4EAA537528_OFFSET))(this);
	}

	::System::UInt32 B82F387755674609()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_B82F387755674609_OFFSET))(this);
	}

	::F5AABF28CC7100FD BEF3BDBF8AF1A024()
	{
		return ((::F5AABF28CC7100FD(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BEF3BDBF8AF1A024_OFFSET))(this);
	}

	::System::UInt32 BF6CBA5E597D54DE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BF6CBA5E597D54DE_OFFSET))(this);
	}

	::F5AABF28CC7100FD A86E0B777575EDF1()
	{
		return ((::F5AABF28CC7100FD(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A86E0B777575EDF1_OFFSET))(this);
	}

	::System::Void A11DAFA8EFF67FC0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A11DAFA8EFF67FC0_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Boolean BACE8090F98EB194(::miHoYo::HYG::Entities::ReactionClipInterruptionSource FF234AD3F764F6AB)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::ReactionClipInterruptionSource))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BACE8090F98EB194_OFFSET))(this, FF234AD3F764F6AB);
	}

	static ::System::Boolean E1D12B5E037A70EE(::System::UInt32 BC7D76F1C7491BAD, ::System::String* EFF8DE3240CAF48C)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_E1D12B5E037A70EE_OFFSET))(BC7D76F1C7491BAD, EFF8DE3240CAF48C);
	}

	::System::Void F28352963F2144C8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_F28352963F2144C8_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void E4944276AC281A5E(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_E4944276AC281A5E_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void F756634B3840E857()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_F756634B3840E857_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_B733EEAA29E5306F_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::ReactionClipPlaybackResult BCEF3DE0CE2220A4(::BB3EA0171E2A52B5& EB780E04E31A524D, ::B38962169341B63D& A2EE92131F221271, ::F5AABF28CC7100FD& E60C781D5FF2FD9B, ::System::Action_2<::F5AABF28CC7100FD, ::A000C1D3B5C4BCF0>* F9282140897D0B2E)
	{
		return ((::miHoYo::HYG::Entities::ReactionClipPlaybackResult(*)(::PVOID, ::BB3EA0171E2A52B5&, ::B38962169341B63D&, ::F5AABF28CC7100FD&, ::System::Action_2<::F5AABF28CC7100FD, ::A000C1D3B5C4BCF0>*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BCEF3DE0CE2220A4_OFFSET))(this, EB780E04E31A524D, A2EE92131F221271, E60C781D5FF2FD9B, F9282140897D0B2E);
	}

	::System::Void EE76A92D2423E9FA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_EE76A92D2423E9FA_OFFSET))(this);
	}

	::System::Boolean BDAD9C8E828B63EF(::System::UInt64 A4BB8A870CDE862F, ::System::UInt64 E436AE464A35D3CF, ::System::UInt64 A0A0237E5C257FCA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BDAD9C8E828B63EF_OFFSET))(this, A4BB8A870CDE862F, E436AE464A35D3CF, A0A0237E5C257FCA);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void FC1DBA416FD251CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_FC1DBA416FD251CB_OFFSET))(this);
	}

	::System::Void BF4736C0D36BBE05()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BF4736C0D36BBE05_OFFSET))(this);
	}

	::System::Boolean B931488F26A43387()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_B931488F26A43387_OFFSET))(this);
	}

	::System::Boolean EE1C9EAA18AE5E0F(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_EE1C9EAA18AE5E0F_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void BCE124F2F57875D3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BCE124F2F57875D3_OFFSET))(this);
	}

	static ::miHoYo::HYG::Entities::ReactionClipType AE9A93242836F4D5(::System::UInt32 BC7D76F1C7491BAD)
	{
		return ((::miHoYo::HYG::Entities::ReactionClipType(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_AE9A93242836F4D5_OFFSET))(BC7D76F1C7491BAD);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean AC0ACA26E1995F7B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_AC0ACA26E1995F7B_OFFSET))(this);
	}

	static ::System::Boolean F71B6C550D158A79(::UnityEngine::Vector3 B399081DE83F7A6A, ::UnityEngine::Vector3 EDAC907EE6E061B7, ::System::Single E77ADE9303EA38A5)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_F71B6C550D158A79_OFFSET))(B399081DE83F7A6A, EDAC907EE6E061B7, E77ADE9303EA38A5);
	}

	::System::Void A07E3643B640D341()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A07E3643B640D341_OFFSET))(this);
	}

	::System::Void FFB86C725ABFD310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_FFB86C725ABFD310_OFFSET))(this);
	}

	::System::Boolean BF37A1ADE3CDFF23(::BB3EA0171E2A52B5& EB780E04E31A524D, ::B38962169341B63D& A2EE92131F221271)
	{
		return ((::System::Boolean(*)(::PVOID, ::BB3EA0171E2A52B5&, ::B38962169341B63D&))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BF37A1ADE3CDFF23_OFFSET))(this, EB780E04E31A524D, A2EE92131F221271);
	}

	::System::Boolean EFBFA3E181D69199()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_EFBFA3E181D69199_OFFSET))(this);
	}

	::System::Boolean A365DEA5E77A5536(::BB3EA0171E2A52B5& EB780E04E31A524D)
	{
		return ((::System::Boolean(*)(::PVOID, ::BB3EA0171E2A52B5&))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A365DEA5E77A5536_OFFSET))(this, EB780E04E31A524D);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F91268519BA475D1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_F91268519BA475D1_OFFSET))(this);
	}

	::System::Boolean AE4D13E53D26737A(::miHoYo::HYG::Entities::InitiatorReactionClipPlaybackStage B419F9428D2BF167)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::InitiatorReactionClipPlaybackStage))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_AE4D13E53D26737A_OFFSET))(this, B419F9428D2BF167);
	}

	::System::Boolean B84F25427B89524C()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_B84F25427B89524C_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::FB3F9767B0963026* A78BB74DB3582A82()
	{
		return ((::FB3F9767B0963026*(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_A78BB74DB3582A82_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::B38962169341B63D F99A35B4CC7997CF()
	{
		return ((::B38962169341B63D(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_F99A35B4CC7997CF_OFFSET))(this);
	}

	::System::Boolean EB268125E47E9AF1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_EB268125E47E9AF1_OFFSET))(this);
	}

	::System::Void B97CB3677B5B5B08()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_B97CB3677B5B5B08_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Boolean AA7930B96DBAFC7D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BD5EB80C17ACAD00_AA7930B96DBAFC7D_OFFSET))(this);
	}
};
