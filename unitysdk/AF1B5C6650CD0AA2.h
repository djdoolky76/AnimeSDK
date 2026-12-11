#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BC4AC4AEA2E3B452.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolCfg.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

class A31361E991C8D372;
class E44271B4D77D0250;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define AF1B5C6650CD0AA2_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9E06C90)
#define AF1B5C6650CD0AA2_A5024359FCF0B4E8_OFFSET UNITYSDK_OFFSET(0x9E05D30)
#define AF1B5C6650CD0AA2_A7786566953AAE98_OFFSET UNITYSDK_OFFSET(0x9E04730)
#define AF1B5C6650CD0AA2_AA10892C172D86F8_1_OFFSET UNITYSDK_OFFSET(0x9E07570)
#define AF1B5C6650CD0AA2_AA10892C172D86F8_OFFSET UNITYSDK_OFFSET(0x9E04B30)
#define AF1B5C6650CD0AA2_B305497CD5FEEF7F_OFFSET UNITYSDK_OFFSET(0x9E03A40)
#define AF1B5C6650CD0AA2_B650DE57C5B3893C_OFFSET UNITYSDK_OFFSET(0x9E03D00)
#define AF1B5C6650CD0AA2_B71DA58CC414F717_OFFSET UNITYSDK_OFFSET(0x9E05560)
#define AF1B5C6650CD0AA2_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x9E077A0)
#define AF1B5C6650CD0AA2_B9293444F1C8019B_OFFSET UNITYSDK_OFFSET(0x9E03BC0)
#define AF1B5C6650CD0AA2_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0x9E06840)
#define AF1B5C6650CD0AA2_BB00733A26521597_OFFSET UNITYSDK_OFFSET(0x9E04060)
#define AF1B5C6650CD0AA2_BB1C97D607812D79_OFFSET UNITYSDK_OFFSET(0x9E05E00)
#define AF1B5C6650CD0AA2_BB485B85BB30D431_OFFSET UNITYSDK_OFFSET(0x9E03A60)
#define AF1B5C6650CD0AA2_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0x9E04680)
#define AF1B5C6650CD0AA2_BDEC1E292C7C3260_OFFSET UNITYSDK_OFFSET(0x9E03F40)
#define AF1B5C6650CD0AA2_E017EA3947E4E64A_OFFSET UNITYSDK_OFFSET(0x9E06D50)
#define AF1B5C6650CD0AA2_E416F078F64D94BB_OFFSET UNITYSDK_OFFSET(0x9E04E80)
#define AF1B5C6650CD0AA2_E91F43CA2EFEB9E4_OFFSET UNITYSDK_OFFSET(0x9E05120)
#define AF1B5C6650CD0AA2_EA575BC04E21FC19_OFFSET UNITYSDK_OFFSET(0x9E05180)
#define AF1B5C6650CD0AA2_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x9E07820)
#define AF1B5C6650CD0AA2_EC94E1D30BF71FDA_OFFSET UNITYSDK_OFFSET(0x9E06670)
#define AF1B5C6650CD0AA2_ED4CC1CBA8BD0E89_OFFSET UNITYSDK_OFFSET(0x9E04E90)
#define AF1B5C6650CD0AA2_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x9E06850)
#define AF1B5C6650CD0AA2_F5CC25B8C8795399_OFFSET UNITYSDK_OFFSET(0x9E05820)
#define AF1B5C6650CD0AA2_F79739032AB46AD2_OFFSET UNITYSDK_OFFSET(0x9E06450)
#define AF1B5C6650CD0AA2_F8FA24E9A54AF075_OFFSET UNITYSDK_OFFSET(0x9E05E60)
#define AF1B5C6650CD0AA2_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9E060A0)
#define AF1B5C6650CD0AA2_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x9E077B0)
#define AF1B5C6650CD0AA2_FD26F04BF6E23DF2_OFFSET UNITYSDK_OFFSET(0x9E05C40)
#define AF1B5C6650CD0AA2_FF5EBB5A8938F564_OFFSET UNITYSDK_OFFSET(0x9E06CA0)
#define AF1B5C6650CD0AA2__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E078C0)
#define AF1B5C6650CD0AA2__CTOR_OFFSET UNITYSDK_OFFSET(0x9E077C0)

inline static constexpr unsigned int AF1B5C6650CD0AA2_TypeDefinitionIndex = 23031;

class AF1B5C6650CD0AA2 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::Collider*>** StaticGet_AE71BF555EAAABF4()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Collider*>**)Il2CppClass::FromTypeDefinitionIndex(AF1B5C6650CD0AA2_TypeDefinitionIndex)->GetStaticField(0x9398, 2);
	}
	// static const ::System::String* FE7DB7098E0AB60D; // 0x0
	::E44271B4D77D0250* AAE5FCFF60EBC116; // 0x58
	::BC4AC4AEA2E3B452 EB97BC69FEDDC3BF; // 0x60
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* ED0C99A815349E0E; // 0x80
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Collider*, ::System::Boolean>* BDC268D326A8E476; // 0x88
	::miHoYo::HYG::Entities::ToolCfg A3BB5A6138E141F5; // 0x90
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* FCD827B1664F0CB3; // 0xB8
	::System::Action* A8ED53C55821C21F; // 0xC0
	::UnityEngine::GameObject* B3576AC2F5FA42A2; // 0xC8
	::A31361E991C8D372* BBE642633BCCD547; // 0xD0
	::System::UInt32 FBA2BE79A719FC41; // 0xD8
	::System::Boolean BA1317930B1BA5C9; // 0xDC
	::System::Boolean BE32954742300653; // 0xDD
	::System::Boolean A1DB9B9B5E042D1E; // 0xDE

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2__CCTOR_OFFSET))();
	}

	::BC4AC4AEA2E3B452 B305497CD5FEEF7F()
	{
		return ((::BC4AC4AEA2E3B452(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_B305497CD5FEEF7F_OFFSET))(this);
	}

	::System::Void BB485B85BB30D431(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_BB485B85BB30D431_OFFSET))(this, B57A48BA7F25F541);
	}

	::System::Void BDEC1E292C7C3260(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_BDEC1E292C7C3260_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void A7786566953AAE98(::UnityEngine::Vector3 FDFF85516B39886D, ::UnityEngine::Quaternion AF9D8FA694999A3A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_A7786566953AAE98_OFFSET))(this, FDFF85516B39886D, AF9D8FA694999A3A);
	}

	::UnityEngine::GameObject* E416F078F64D94BB()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_E416F078F64D94BB_OFFSET))(this);
	}

	::System::Boolean ED4CC1CBA8BD0E89(::System::Single& BE6B880A8A179B1B)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_ED4CC1CBA8BD0E89_OFFSET))(this, BE6B880A8A179B1B);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> E91F43CA2EFEB9E4()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_E91F43CA2EFEB9E4_OFFSET))(this);
	}

	static ::System::Void AA10892C172D86F8(::UnityEngine::Transform* FF58C70926CDD3CB, ::UnityEngine::Vector3 B71E0236911253CA, ::UnityEngine::Quaternion E1BFABA8F3158B4D)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_AA10892C172D86F8_OFFSET))(FF58C70926CDD3CB, B71E0236911253CA, E1BFABA8F3158B4D);
	}

	::System::Void B9293444F1C8019B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_B9293444F1C8019B_OFFSET))(this);
	}

	::System::Void EA575BC04E21FC19()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_EA575BC04E21FC19_OFFSET))(this);
	}

	::System::Void B71DA58CC414F717()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_B71DA58CC414F717_OFFSET))(this);
	}

	::System::Boolean FD26F04BF6E23DF2(::miHoYo::HYG::HTransform& EAF01EEA1B899FAE)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_FD26F04BF6E23DF2_OFFSET))(this, EAF01EEA1B899FAE);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> BB1C97D607812D79()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_BB1C97D607812D79_OFFSET))(this);
	}

	::System::Void F8FA24E9A54AF075()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_F8FA24E9A54AF075_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F79739032AB46AD2(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::Boolean E7524B86D28D8DAB)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Boolean))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_F79739032AB46AD2_OFFSET))(this, B57A48BA7F25F541, E7524B86D28D8DAB);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean A5024359FCF0B4E8(::UnityEngine::GameObject*& EAF01EEA1B899FAE)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*&))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_A5024359FCF0B4E8_OFFSET))(this, EAF01EEA1B899FAE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FF5EBB5A8938F564(::FB606731043CA770 E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_FF5EBB5A8938F564_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void BB00733A26521597(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_BB00733A26521597_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Boolean AA10892C172D86F8_1(::UnityEngine::Vector3 B71E0236911253CA, ::UnityEngine::Quaternion E1BFABA8F3158B4D)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_AA10892C172D86F8_1_OFFSET))(this, B71E0236911253CA, E1BFABA8F3158B4D);
	}

	::System::Void EC94E1D30BF71FDA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_EC94E1D30BF71FDA_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void B650DE57C5B3893C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_B650DE57C5B3893C_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Boolean F5CC25B8C8795399()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_F5CC25B8C8795399_OFFSET))(this);
	}

	::System::Void E017EA3947E4E64A(::UnityEngine::Vector3 FCBA80BFEE9AE8D2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AF1B5C6650CD0AA2_E017EA3947E4E64A_OFFSET))(this, FCBA80BFEE9AE8D2);
	}
};
