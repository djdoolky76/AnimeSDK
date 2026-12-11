#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataTable; }

#define SYSTEM_DATA_TYPELIMITER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1467B7F0)
#define SYSTEM_DATA_TYPELIMITER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1467B830)
#define SYSTEM_DATA_TYPELIMITER___C__GETPREVIOUSLYDECLAREDDATATYPES_B__10_0_OFFSET UNITYSDK_OFFSET(0x1467B840)
#define SYSTEM_DATA_TYPELIMITER___C__GETPREVIOUSLYDECLAREDDATATYPES_B__11_0_OFFSET UNITYSDK_OFFSET(0x1467B860)

namespace System::Data
{
	inline static constexpr unsigned int TypeLimiter___c_TypeDefinitionIndex = 53890;

	class TypeLimiter___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Data::DataColumn*, ::System::Type*>** StaticGet___9__10_0()
		{
			return (::System::Func_2<::System::Data::DataColumn*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(TypeLimiter___c_TypeDefinitionIndex)->GetStaticField(0x25C38, 2);
		}
		static ::System::Func_2<::System::Data::DataTable*, ::System::Collections::Generic::IEnumerable_1<::System::Type*>*>** StaticGet___9__11_0()
		{
			return (::System::Func_2<::System::Data::DataTable*, ::System::Collections::Generic::IEnumerable_1<::System::Type*>*>**)Il2CppClass::FromTypeDefinitionIndex(TypeLimiter___c_TypeDefinitionIndex)->GetStaticField(0x25C40, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TypeLimiter___c_TypeDefinitionIndex)->GetStaticField(0x25C48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER___C__CTOR_OFFSET))(this);
		}

		::System::Type* _GetPreviouslyDeclaredDataTypes_b__10_0(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER___C__GETPREVIOUSLYDECLAREDDATATYPES_B__10_0_OFFSET))(this, BADA50C22872E992);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Type*>* _GetPreviouslyDeclaredDataTypes_b__11_0(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Type*>*(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_TYPELIMITER___C__GETPREVIOUSLYDECLAREDDATATYPES_B__11_0_OFFSET))(this, BD91A5D348640D30);
		}
	};
}
