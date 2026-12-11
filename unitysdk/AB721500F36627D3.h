#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AB721500F36627D3_EBE56B80AFE13087;
class BBFAB74C58606894;
class BC5A0AE02C8DA75C;
class F14153724FBB4353;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class LanternGroupConfig; }

#define AB721500F36627D3_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC1A8B40)
#define AB721500F36627D3_A63507A9F6FAD7E0_OFFSET UNITYSDK_OFFSET(0xC1A7B20)
#define AB721500F36627D3_A67321F202051758_OFFSET UNITYSDK_OFFSET(0xC1A8DE0)
#define AB721500F36627D3_A67E4D26776259D9_OFFSET UNITYSDK_OFFSET(0xC1A5B50)
#define AB721500F36627D3_AA7BA1EAA5E50A6B_OFFSET UNITYSDK_OFFSET(0xC1A8B30)
#define AB721500F36627D3_B01B31F0A7E3A589_OFFSET UNITYSDK_OFFSET(0xC1A6E90)
#define AB721500F36627D3_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xC1A8440)
#define AB721500F36627D3_E0B9EF2BF78F22BE_OFFSET UNITYSDK_OFFSET(0xC1A8D30)
#define AB721500F36627D3_E98E28C8DE4079F0_OFFSET UNITYSDK_OFFSET(0xC1A6A30)
#define AB721500F36627D3_EA18BAC1D3F5A662_OFFSET UNITYSDK_OFFSET(0xC1A96B0)
#define AB721500F36627D3_EE64386DB4F29296_OFFSET UNITYSDK_OFFSET(0xC1A7850)
#define AB721500F36627D3_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xC1A9570)
#define AB721500F36627D3_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xC1A8450)
#define AB721500F36627D3_F4D51938B50FDF2E_OFFSET UNITYSDK_OFFSET(0xC1A64D0)
#define AB721500F36627D3_F69E2B41C7F4142D_OFFSET UNITYSDK_OFFSET(0xC1A6C40)
#define AB721500F36627D3_F7359AB32885261F_OFFSET UNITYSDK_OFFSET(0xC1A7E90)
#define AB721500F36627D3_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC1A8B50)
#define AB721500F36627D3_FA5A0005EE67B8BF_OFFSET UNITYSDK_OFFSET(0xC1A7FC0)
#define AB721500F36627D3_FF9B79A8CE7A933A_OFFSET UNITYSDK_OFFSET(0xC1A6250)
#define AB721500F36627D3__CCTOR_OFFSET UNITYSDK_OFFSET(0xC1A7740)
#define AB721500F36627D3__CTOR_OFFSET UNITYSDK_OFFSET(0xC16EFD0)

inline static constexpr unsigned int AB721500F36627D3_TypeDefinitionIndex = 11842;

class AB721500F36627D3 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>** StaticGet_AF157B2B995FF76D()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Renderer*>**)Il2CppClass::FromTypeDefinitionIndex(AB721500F36627D3_TypeDefinitionIndex)->GetStaticField(0xEE80, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Light*>** StaticGet_F204EE3667607608()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Light*>**)Il2CppClass::FromTypeDefinitionIndex(AB721500F36627D3_TypeDefinitionIndex)->GetStaticField(0xEE88, 2);
	}
	static ::System::Int32* StaticGet_E75C7F81CFAF14C8()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AB721500F36627D3_TypeDefinitionIndex)->GetStaticField(0x8630, 1);
	}
	static ::System::Int32* StaticGet_B5A3A9BEA3FF5774()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AB721500F36627D3_TypeDefinitionIndex)->GetStaticField(0x8634, 1);
	}
	static ::System::Int32* StaticGet_E98845F17AC0E920()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AB721500F36627D3_TypeDefinitionIndex)->GetStaticField(0x8638, 1);
	}
	static ::System::Int32* StaticGet_A859564272E9AB6A()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(AB721500F36627D3_TypeDefinitionIndex)->GetStaticField(0x863C, 1);
	}
	// static const ::System::String* A906CB206C25D2E6; // 0x0
	// static const ::System::String* B0CDD97B84AB89C5; // 0x0
	// static const ::System::String* E4CA3BEC7E986BAA; // 0x0
	::miHoYo::HYG::Entities::LanternGroupConfig* FC5DBCD28652AF26; // 0x58
	::BC5A0AE02C8DA75C* E56E63C3F0370869; // 0x60
	::BBFAB74C58606894* A5797096B657F02B; // 0x68
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* FC6C5A27CD89C4EC; // 0x70
	::System::Single FE01BE557D62A36B; // 0x78

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB721500F36627D3__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB721500F36627D3__CTOR_OFFSET))(this);
	}

	::System::Void A67E4D26776259D9(::System::Int32 A49D34EC4D431153, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AB721500F36627D3_A67E4D26776259D9_OFFSET))(this, A49D34EC4D431153, BE688BEEBC74A929);
	}

	::UnityEngine::Renderer* F4D51938B50FDF2E(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::UnityEngine::Renderer*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AB721500F36627D3_F4D51938B50FDF2E_OFFSET))(this, BE688BEEBC74A929);
	}

	static ::System::Void B01B31F0A7E3A589(::F14153724FBB4353* E60C781D5FF2FD9B, ::System::Single E3B0078CA5AFBE56)
	{
		return ((::System::Void(*)(::F14153724FBB4353*, ::System::Single))((::PBYTE)hIl2Cpp + AB721500F36627D3_B01B31F0A7E3A589_OFFSET))(E60C781D5FF2FD9B, E3B0078CA5AFBE56);
	}

	::System::Void EE64386DB4F29296(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AB721500F36627D3_EE64386DB4F29296_OFFSET))(this, BE688BEEBC74A929);
	}

	::System::Void F7359AB32885261F(::System::Int32 A49D34EC4D431153, ::System::Boolean A28AE8E25EF04884)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AB721500F36627D3_F7359AB32885261F_OFFSET))(this, A49D34EC4D431153, A28AE8E25EF04884);
	}

	::System::Boolean FA5A0005EE67B8BF(::AB721500F36627D3_EBE56B80AFE13087* EA22924C70403BEB, ::UnityEngine::Vector3 AACF1254F41CEEA1)
	{
		return ((::System::Boolean(*)(::PVOID, ::AB721500F36627D3_EBE56B80AFE13087*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AB721500F36627D3_FA5A0005EE67B8BF_OFFSET))(this, EA22924C70403BEB, AACF1254F41CEEA1);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB721500F36627D3_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FF9B79A8CE7A933A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB721500F36627D3_FF9B79A8CE7A933A_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C, ::System::Single E5287A500EB71D9D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + AB721500F36627D3_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C, E5287A500EB71D9D);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB721500F36627D3_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void E98E28C8DE4079F0(::UnityEngine::Renderer* B139C40FA156547E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + AB721500F36627D3_E98E28C8DE4079F0_OFFSET))(this, B139C40FA156547E);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB721500F36627D3_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean AA7BA1EAA5E50A6B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AB721500F36627D3_AA7BA1EAA5E50A6B_OFFSET))(this);
	}

	::System::Void A63507A9F6FAD7E0(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AB721500F36627D3_A63507A9F6FAD7E0_OFFSET))(this, BE688BEEBC74A929);
	}

	static ::UnityEngine::Transform* F69E2B41C7F4142D(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + AB721500F36627D3_F69E2B41C7F4142D_OFFSET))(EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
	}

	::System::Void E0B9EF2BF78F22BE(::miHoYo::HYG::Entities::LanternGroupConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LanternGroupConfig*))((::PBYTE)hIl2Cpp + AB721500F36627D3_E0B9EF2BF78F22BE_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void A67321F202051758(::F14153724FBB4353* E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*))((::PBYTE)hIl2Cpp + AB721500F36627D3_A67321F202051758_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB721500F36627D3_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void EA18BAC1D3F5A662(::System::Int32 A49D34EC4D431153, ::System::Single E3B0078CA5AFBE56)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AB721500F36627D3_EA18BAC1D3F5A662_OFFSET))(this, A49D34EC4D431153, E3B0078CA5AFBE56);
	}
};
