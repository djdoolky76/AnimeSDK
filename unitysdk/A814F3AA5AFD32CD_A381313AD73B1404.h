#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowJumpDispatchResult.h"
#include "unitysdk/A901386E0A7D206C.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define A814F3AA5AFD32CD_A381313AD73B1404_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8944FE0)
#define A814F3AA5AFD32CD_A381313AD73B1404_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8945090)
#define A814F3AA5AFD32CD_A381313AD73B1404_INVOKE_OFFSET UNITYSDK_OFFSET(0x8944FB0)
#define A814F3AA5AFD32CD_A381313AD73B1404__CTOR_OFFSET UNITYSDK_OFFSET(0x8944F40)

inline static constexpr unsigned int A814F3AA5AFD32CD_A381313AD73B1404_TypeDefinitionIndex = 19812;

class A814F3AA5AFD32CD_A381313AD73B1404 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_A381313AD73B1404__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::miHoYo::HYG::Entities::Entity F27E637DCD588BD2, ::A901386E0A7D206C& A92A0A9E01FA6BEC, ::miHoYo::HYG::Entities::FollowJumpDispatchResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::A901386E0A7D206C&, ::miHoYo::HYG::Entities::FollowJumpDispatchResult&))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_A381313AD73B1404_INVOKE_OFFSET))(this, F27E637DCD588BD2, A92A0A9E01FA6BEC, EA4F97DD668BF1E6);
	}

	::System::IAsyncResult* BeginInvoke(::miHoYo::HYG::Entities::Entity F27E637DCD588BD2, ::A901386E0A7D206C& A92A0A9E01FA6BEC, ::miHoYo::HYG::Entities::FollowJumpDispatchResult& EA4F97DD668BF1E6, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::A901386E0A7D206C&, ::miHoYo::HYG::Entities::FollowJumpDispatchResult&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_A381313AD73B1404_BEGININVOKE_OFFSET))(this, F27E637DCD588BD2, A92A0A9E01FA6BEC, EA4F97DD668BF1E6, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::A901386E0A7D206C& A92A0A9E01FA6BEC, ::miHoYo::HYG::Entities::FollowJumpDispatchResult& EA4F97DD668BF1E6, ::System::IAsyncResult* EF83C0101C7E04FF)
	{
		return ((::System::Boolean(*)(::PVOID, ::A901386E0A7D206C&, ::miHoYo::HYG::Entities::FollowJumpDispatchResult&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + A814F3AA5AFD32CD_A381313AD73B1404_ENDINVOKE_OFFSET))(this, A92A0A9E01FA6BEC, EA4F97DD668BF1E6, EF83C0101C7E04FF);
	}
};
