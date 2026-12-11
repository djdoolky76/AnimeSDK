#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class IDisposable; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }
namespace System::Data { class TypeLimiter_Scope; }

#define SYSTEM_DATA_TYPELIMITER_CAPTURE_OFFSET UNITYSDK_OFFSET(0x1467AC40)
#define SYSTEM_DATA_TYPELIMITER_ENSURETYPEISALLOWED_OFFSET UNITYSDK_OFFSET(0x1467A640)
#define SYSTEM_DATA_TYPELIMITER_ENTERRESTRICTEDSCOPE_1_OFFSET UNITYSDK_OFFSET(0x1467AA70)
#define SYSTEM_DATA_TYPELIMITER_ENTERRESTRICTEDSCOPE_OFFSET UNITYSDK_OFFSET(0x1467A140)
#define SYSTEM_DATA_TYPELIMITER_GETPREVIOUSLYDECLAREDDATATYPES_1_OFFSET UNITYSDK_OFFSET(0x1467A3C0)
#define SYSTEM_DATA_TYPELIMITER_GETPREVIOUSLYDECLAREDDATATYPES_OFFSET UNITYSDK_OFFSET(0x1467A910)
#define SYSTEM_DATA_TYPELIMITER_GET_ISTYPELIMITINGDISABLED_OFFSET UNITYSDK_OFFSET(0x1467A310)
#define SYSTEM_DATA_TYPELIMITER__CTOR_OFFSET UNITYSDK_OFFSET(0x1467ACD0)

namespace System::Data
{
	inline static constexpr unsigned int TypeLimiter_TypeDefinitionIndex = 53891;

	class TypeLimiter : public ::System::Object
	{
	public:
		static ::System::Data::TypeLimiter_Scope** StaticGet_s_activeScope()
		{
			return (::System::Data::TypeLimiter_Scope**)Il2CppClass::FromTypeDefinitionIndex(TypeLimiter_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		::System::Data::TypeLimiter_Scope* m_instanceScope; // 0x10

		::System::Void _ctor(::System::Data::TypeLimiter_Scope* FD659D32BFBF0722)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::TypeLimiter_Scope*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER__CTOR_OFFSET))(this, FD659D32BFBF0722);
		}

		static ::System::IDisposable* EnterRestrictedScope(::System::Data::DataSet* A34F46E6952EC60D)
		{
			return ((::System::IDisposable*(*)(::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_ENTERRESTRICTEDSCOPE_OFFSET))(A34F46E6952EC60D);
		}

		static ::System::Boolean get_IsTypeLimitingDisabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_GET_ISTYPELIMITINGDISABLED_OFFSET))();
		}

		static ::System::Void EnsureTypeIsAllowed(::System::Type* F001312809ED3B48, ::System::Data::TypeLimiter* A15F087C77CFE85E)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Data::TypeLimiter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_ENSURETYPEISALLOWED_OFFSET))(F001312809ED3B48, A15F087C77CFE85E);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Type*>* GetPreviouslyDeclaredDataTypes(::System::Data::DataTable* E17C5A367EBCBB9E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)(::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_GETPREVIOUSLYDECLAREDDATATYPES_OFFSET))(E17C5A367EBCBB9E);
		}

		static ::System::IDisposable* EnterRestrictedScope_1(::System::Data::DataTable* E17C5A367EBCBB9E)
		{
			return ((::System::IDisposable*(*)(::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_ENTERRESTRICTEDSCOPE_1_OFFSET))(E17C5A367EBCBB9E);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Type*>* GetPreviouslyDeclaredDataTypes_1(::System::Data::DataSet* A34F46E6952EC60D)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)(::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_GETPREVIOUSLYDECLAREDDATATYPES_1_OFFSET))(A34F46E6952EC60D);
		}

		static ::System::Data::TypeLimiter* Capture()
		{
			return ((::System::Data::TypeLimiter*(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER_CAPTURE_OFFSET))();
		}
	};
}
