#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/LazyThreadSafetyMode.h"
#include "unitysdk/System/LazyState.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class Type; }
namespace System::Runtime::ExceptionServices { class ExceptionDispatchInfo; }

#define SYSTEM_LAZYHELPER_CREATEVIADEFAULTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1428FFE0)
#define SYSTEM_LAZYHELPER_CREATE_OFFSET UNITYSDK_OFFSET(0x142901D0)
#define SYSTEM_LAZYHELPER_GET_STATE_OFFSET UNITYSDK_OFFSET(0x142901C0)
#define SYSTEM_LAZYHELPER_THROWEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1428FFC0)
#define SYSTEM_LAZYHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0x142900F0)
#define SYSTEM_LAZYHELPER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14290180)
#define SYSTEM_LAZYHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x14290190)

namespace System
{
	inline static constexpr unsigned int LazyHelper_TypeDefinitionIndex = 42615;

	class LazyHelper : public ::System::Object
	{
	public:
		static ::System::LazyHelper** StaticGet_PublicationOnlyViaConstructor()
		{
			return (::System::LazyHelper**)Il2CppClass::FromTypeDefinitionIndex(LazyHelper_TypeDefinitionIndex)->GetStaticField(0x21B88, 2);
		}
		static ::System::LazyHelper** StaticGet_PublicationOnlyViaFactory()
		{
			return (::System::LazyHelper**)Il2CppClass::FromTypeDefinitionIndex(LazyHelper_TypeDefinitionIndex)->GetStaticField(0x21B90, 2);
		}
		static ::System::LazyHelper** StaticGet_NoneViaConstructor()
		{
			return (::System::LazyHelper**)Il2CppClass::FromTypeDefinitionIndex(LazyHelper_TypeDefinitionIndex)->GetStaticField(0x21B98, 2);
		}
		static ::System::LazyHelper** StaticGet_PublicationOnlyWaitForOtherThreadToPublish()
		{
			return (::System::LazyHelper**)Il2CppClass::FromTypeDefinitionIndex(LazyHelper_TypeDefinitionIndex)->GetStaticField(0x21BA0, 2);
		}
		static ::System::LazyHelper** StaticGet_NoneViaFactory()
		{
			return (::System::LazyHelper**)Il2CppClass::FromTypeDefinitionIndex(LazyHelper_TypeDefinitionIndex)->GetStaticField(0x21BA8, 2);
		}
		::System::Runtime::ExceptionServices::ExceptionDispatchInfo* _exceptionDispatch; // 0x10
		::System::LazyState _State_k__BackingField; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_LAZYHELPER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Threading::LazyThreadSafetyMode AD0883B4E44D676B, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::LazyThreadSafetyMode, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_LAZYHELPER__CTOR_OFFSET))(this, AD0883B4E44D676B, E0E1EC7099D70548);
		}

		::System::Void _ctor_1(::System::LazyState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::LazyState))((::PBYTE)hIl2Cpp + SYSTEM_LAZYHELPER__CTOR_1_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void ThrowException()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LAZYHELPER_THROWEXCEPTION_OFFSET))(this);
		}

		static ::System::Object* CreateViaDefaultConstructor(::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_LAZYHELPER_CREATEVIADEFAULTCONSTRUCTOR_OFFSET))(F001312809ED3B48);
		}

		::System::LazyState get_State()
		{
			return ((::System::LazyState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_LAZYHELPER_GET_STATE_OFFSET))(this);
		}

		static ::System::LazyHelper* Create(::System::Threading::LazyThreadSafetyMode AD0883B4E44D676B, ::System::Boolean BDA37DB91B7AD9E7)
		{
			return ((::System::LazyHelper*(*)(::System::Threading::LazyThreadSafetyMode, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_LAZYHELPER_CREATE_OFFSET))(AD0883B4E44D676B, BDA37DB91B7AD9E7);
		}
	};
}
