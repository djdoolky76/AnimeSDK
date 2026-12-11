#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class SceneIndex; }
namespace Proto { class WorldIncidentData; }
namespace Proto { class WorldIncidentObservedRsp; }
namespace Proto { class WorldIncidentParticipant; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::AI { class WorldIncidentV2Config; }

#define BABB16E22B4FD66B_A80887AE949404A6_OFFSET UNITYSDK_OFFSET(0xAA70E20)
#define BABB16E22B4FD66B_AF0765F768728336_OFFSET UNITYSDK_OFFSET(0xAA71120)
#define BABB16E22B4FD66B_B4329FBC88C64037_OFFSET UNITYSDK_OFFSET(0xAA6F780)
#define BABB16E22B4FD66B_B8439A68ADC3F14F_OFFSET UNITYSDK_OFFSET(0xAA6FA20)
#define BABB16E22B4FD66B_B8B5C22A457DB0F0_OFFSET UNITYSDK_OFFSET(0xAA6FEA0)
#define BABB16E22B4FD66B_B9E07217ED226065_OFFSET UNITYSDK_OFFSET(0xAA6EEB0)
#define BABB16E22B4FD66B_BD5DBD7B4F9601E4_OFFSET UNITYSDK_OFFSET(0xAA70CC0)
#define BABB16E22B4FD66B_E04424C52243C4BF_OFFSET UNITYSDK_OFFSET(0xAA6FB60)
#define BABB16E22B4FD66B_E462C68693F206DB_OFFSET UNITYSDK_OFFSET(0xAA719B0)
#define BABB16E22B4FD66B_E4C7D48216EA98BD_OFFSET UNITYSDK_OFFSET(0xAA6F640)
#define BABB16E22B4FD66B_E4D924F68C2F2922_OFFSET UNITYSDK_OFFSET(0xAA71870)
#define BABB16E22B4FD66B_E57DBFECB49B0C57_OFFSET UNITYSDK_OFFSET(0xAA6EFE0)
#define BABB16E22B4FD66B_E9D186DD3283633A_OFFSET UNITYSDK_OFFSET(0xAA71A30)
#define BABB16E22B4FD66B_EA42A2D63E18D87F_OFFSET UNITYSDK_OFFSET(0xAA711D0)
#define BABB16E22B4FD66B_F24BC88F5B738D60_OFFSET UNITYSDK_OFFSET(0xAA6ECB0)
#define BABB16E22B4FD66B_F333FF0F0A4F58F7_OFFSET UNITYSDK_OFFSET(0xAA6F580)
#define BABB16E22B4FD66B_F861C83AE3DD12FF_OFFSET UNITYSDK_OFFSET(0xAA6F0A0)
#define BABB16E22B4FD66B_F92CBC0435AD1750_OFFSET UNITYSDK_OFFSET(0xAA70A50)
#define BABB16E22B4FD66B_FA5E4B0B979AD08B_OFFSET UNITYSDK_OFFSET(0xAA702E0)
#define BABB16E22B4FD66B__CCTOR_OFFSET UNITYSDK_OFFSET(0xAA70CB0)
#define BABB16E22B4FD66B__CTOR_OFFSET UNITYSDK_OFFSET(0xAA6EED0)

inline static constexpr unsigned int BABB16E22B4FD66B_TypeDefinitionIndex = 3922;

class BABB16E22B4FD66B : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_BF65A8EE10D2C0E4()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(BABB16E22B4FD66B_TypeDefinitionIndex)->GetStaticField(0x7880, 1);
	}
	::HYGProtoTool::ProtoList_1<::Proto::WorldIncidentParticipant*>* A00012B5E3FA4DB2; // 0x10
	::miHoYo::HYG::AI::WorldIncidentV2Config* E8B8E84D673172E2; // 0x18
	::System::Collections::Generic::HashSet_1<::System::UInt64>* AFDE24003562171C; // 0x20
	::Proto::SceneIndex* B08FF19118D01BDC; // 0x28
	::HYGProtoTool::ProtoRef_1<::Proto::WorldIncidentData*> AF59E9B3A9C0C4EF; // 0x30
	::System::Byte _padding0[0x8];
	::System::UInt64 AF2BB43D7574D85D; // 0x40
	::System::UInt64 B09BFB6CF67B0960; // 0x48
	::System::Boolean EC4E30A5D718C5CF; // 0x50
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector3 B9BB59DA72BBFECF; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BABB16E22B4FD66B__CCTOR_OFFSET))();
	}

	::System::Void F24BC88F5B738D60(::System::Action_1<::System::Boolean>* BD03FD58C417D71E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_F24BC88F5B738D60_OFFSET))(this, BD03FD58C417D71E);
	}

	::System::Boolean B9E07217ED226065()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_B9E07217ED226065_OFFSET))(this);
	}

	::System::Void E57DBFECB49B0C57(::System::UInt64 BCFA5FF307C9B842)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_E57DBFECB49B0C57_OFFSET))(this, BCFA5FF307C9B842);
	}

	::System::Boolean F861C83AE3DD12FF(::System::UInt64 AB72DF20C32FC406, ::System::UInt64 A3BECF9A3CC6A354, ::System::String* F93DC6E3B091AA3A)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_F861C83AE3DD12FF_OFFSET))(this, AB72DF20C32FC406, A3BECF9A3CC6A354, F93DC6E3B091AA3A);
	}

	::System::Void F333FF0F0A4F58F7(::Proto::WorldIncidentObservedRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentObservedRsp*))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_F333FF0F0A4F58F7_OFFSET))(this, B211F7802949BF11);
	}

	::System::Boolean E4C7D48216EA98BD(::System::UInt64 AB72DF20C32FC406, ::System::UInt64 A3BECF9A3CC6A354)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_E4C7D48216EA98BD_OFFSET))(this, AB72DF20C32FC406, A3BECF9A3CC6A354);
	}

	::System::UInt32 B4329FBC88C64037(::System::UInt64 AB72DF20C32FC406, ::System::UInt64 A3BECF9A3CC6A354, ::System::String* F93DC6E3B091AA3A, ::System::Action_2<::System::UInt32, ::System::Boolean>* BD03FD58C417D71E)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::String*, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_B4329FBC88C64037_OFFSET))(this, AB72DF20C32FC406, A3BECF9A3CC6A354, F93DC6E3B091AA3A, BD03FD58C417D71E);
	}

	::System::UInt32 E04424C52243C4BF(::System::UInt64 AB72DF20C32FC406, ::System::UInt64 A3BECF9A3CC6A354, ::System::Action_2<::System::UInt32, ::System::Boolean>* BD03FD58C417D71E)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_E04424C52243C4BF_OFFSET))(this, AB72DF20C32FC406, A3BECF9A3CC6A354, BD03FD58C417D71E);
	}

	::System::Void B8B5C22A457DB0F0(::System::UInt64 A915C522A50BC455, ::System::UInt64 BCFA5FF307C9B842, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_B8B5C22A457DB0F0_OFFSET))(this, A915C522A50BC455, BCFA5FF307C9B842, E72BDBB74FF9E4A2);
	}

	::System::Void FA5E4B0B979AD08B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_FA5E4B0B979AD08B_OFFSET))(this);
	}

	::System::Void BD5DBD7B4F9601E4(::System::UInt64 BCFA5FF307C9B842)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_BD5DBD7B4F9601E4_OFFSET))(this, BCFA5FF307C9B842);
	}

	::System::Void A80887AE949404A6(::System::UInt64 AB72DF20C32FC406, ::System::Action* BD03FD58C417D71E)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Action*))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_A80887AE949404A6_OFFSET))(this, AB72DF20C32FC406, BD03FD58C417D71E);
	}

	static ::System::UInt32 B8439A68ADC3F14F()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_B8439A68ADC3F14F_OFFSET))();
	}

	::System::Boolean AF0765F768728336(::System::UInt64 AB72DF20C32FC406)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_AF0765F768728336_OFFSET))(this, AB72DF20C32FC406);
	}

	::System::Void EA42A2D63E18D87F(::Proto::WorldIncidentData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentData*))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_EA42A2D63E18D87F_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void E4D924F68C2F2922()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_E4D924F68C2F2922_OFFSET))(this);
	}

	::System::Boolean E462C68693F206DB(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_E462C68693F206DB_OFFSET))(this, FACD45542242DFC4);
	}

	::System::Void F92CBC0435AD1750()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_F92CBC0435AD1750_OFFSET))(this);
	}

	::System::Void E9D186DD3283633A(::System::UInt64 BCFA5FF307C9B842)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BABB16E22B4FD66B_E9D186DD3283633A_OFFSET))(this, BCFA5FF307C9B842);
	}
};
