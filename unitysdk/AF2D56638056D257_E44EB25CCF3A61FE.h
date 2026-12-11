#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A871C3DEFE13DBA4.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/miHoYo/HYG/SkeletonBindingPointTag.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define AF2D56638056D257_E44EB25CCF3A61FE_E67DDE33857334DC_OFFSET UNITYSDK_OFFSET(0xACE1530)
#define AF2D56638056D257_E44EB25CCF3A61FE_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xACDFE40)
#define AF2D56638056D257_E44EB25CCF3A61FE_FEC595797EA241E7_OFFSET UNITYSDK_OFFSET(0xACE0AB0)
#define AF2D56638056D257_E44EB25CCF3A61FE__CTOR_OFFSET UNITYSDK_OFFSET(0xACE06C0)

inline static constexpr unsigned int AF2D56638056D257_E44EB25CCF3A61FE_TypeDefinitionIndex = 4909;

class AF2D56638056D257_E44EB25CCF3A61FE : public ::System::Object
{
public:
	::UnityEngine::Transform* B27E0751C8FC4E0F; // 0x10
	::System::String* E2E773D93DBD3853; // 0x18
	::UnityEngine::GameObject* E8F4CD8850898DA5; // 0x20
	::System::Action* B77009DFD6E37EC0; // 0x28
	::System::Action_3<::System::Int32, ::System::Boolean, ::UnityEngine::GameObject*>* BC4FD5E25733084C; // 0x30
	::System::Collections::Generic::List_1<::UnityEngine::Collider*>* BE9CEBAA9F70D5B9; // 0x38
	::A871C3DEFE13DBA4 B4EB731E9F1E8F42; // 0x40
	::miHoYo::HYG::SkeletonBindingPointTag B6A66D57A8CE4F1F; // 0x50
	::System::Boolean EA9C6F80839A2627; // 0x54
	::System::Byte _padding0[0x3];
	::System::UInt32 A3CC1ED57700CAEB; // 0x58
	::System::Int32 F6157463618985F1; // 0x5C
	::UnityEngine::Quaternion B31FD7BA7D44334D; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF2D56638056D257_E44EB25CCF3A61FE__CTOR_OFFSET))(this);
	}

	::System::Void FEC595797EA241E7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF2D56638056D257_E44EB25CCF3A61FE_FEC595797EA241E7_OFFSET))(this);
	}

	::System::Void E67DDE33857334DC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF2D56638056D257_E44EB25CCF3A61FE_E67DDE33857334DC_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF2D56638056D257_E44EB25CCF3A61FE_F9F7B2FD87445509_OFFSET))(this);
	}
};
