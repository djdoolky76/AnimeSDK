#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/SkeletonBindingPointTag.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class AA38FB1703561AC8;
class AF2D56638056D257_E44EB25CCF3A61FE;
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }

#define AF2D56638056D257_A01E7E734E089E0F_OFFSET UNITYSDK_OFFSET(0xACE00B0)
#define AF2D56638056D257_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xACE06E0)
#define AF2D56638056D257_B0F5D4D8C0838CCB_OFFSET UNITYSDK_OFFSET(0xACE1190)
#define AF2D56638056D257_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xACE06D0)
#define AF2D56638056D257_B8022F905A8C7757_OFFSET UNITYSDK_OFFSET(0xACE0620)
#define AF2D56638056D257_BA5E54817361F4F1_OFFSET UNITYSDK_OFFSET(0xACDFD90)
#define AF2D56638056D257_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xACE1390)
#define AF2D56638056D257_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xACE0E40)
#define AF2D56638056D257_FADA6120C9146177_OFFSET UNITYSDK_OFFSET(0xACE06F0)
#define AF2D56638056D257__CTOR_OFFSET UNITYSDK_OFFSET(0xACE1380)

inline static constexpr unsigned int AF2D56638056D257_TypeDefinitionIndex = 4911;

class AF2D56638056D257 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::AA38FB1703561AC8* F67CE310D35FB452; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* AC9793C81CD3C4DA; // 0x60
	::System::Int32 E6332C8668D3DDD7; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF2D56638056D257__CTOR_OFFSET))(this);
	}

	::System::Void BA5E54817361F4F1(::AF2D56638056D257_E44EB25CCF3A61FE* B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::AF2D56638056D257_E44EB25CCF3A61FE*))((::PBYTE)hIl2Cpp + AF2D56638056D257_BA5E54817361F4F1_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Int32 A01E7E734E089E0F(::System::String* AC144F84C54C6352, ::miHoYo::HYG::SkeletonBindingPointTag ED9F93A04F24285A, ::UnityEngine::Quaternion BF92792634436702, ::System::Single AF921BB3D2D0DAA9, ::System::Action_3<::System::Int32, ::System::Boolean, ::UnityEngine::GameObject*>* B3D271288425E9AB, ::System::Action* BF5A6931772DE230, ::System::Boolean F4F2D36E175A29C2, ::System::Boolean F841A3A1110EF0CA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::miHoYo::HYG::SkeletonBindingPointTag, ::UnityEngine::Quaternion, ::System::Single, ::System::Action_3<::System::Int32, ::System::Boolean, ::UnityEngine::GameObject*>*, ::System::Action*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AF2D56638056D257_A01E7E734E089E0F_OFFSET))(this, AC144F84C54C6352, ED9F93A04F24285A, BF92792634436702, AF921BB3D2D0DAA9, B3D271288425E9AB, BF5A6931772DE230, F4F2D36E175A29C2, F841A3A1110EF0CA);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF2D56638056D257_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF2D56638056D257_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FADA6120C9146177(::System::Int32 B1166F114F68C435, ::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + AF2D56638056D257_FADA6120C9146177_OFFSET))(this, B1166F114F68C435, BE688BEEBC74A929);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF2D56638056D257_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B0F5D4D8C0838CCB(::System::Int32 B1166F114F68C435)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AF2D56638056D257_B0F5D4D8C0838CCB_OFFSET))(this, B1166F114F68C435);
	}

	::System::Int32 B8022F905A8C7757()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AF2D56638056D257_B8022F905A8C7757_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF2D56638056D257_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
