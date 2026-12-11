#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD62AC20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD62AC60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER___C__TODATETIMELIST_B__2_0_OFFSET UNITYSDK_OFFSET(0xD62AC70)
#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER___C__TODATETIMELIST_B__2_1_OFFSET UNITYSDK_OFFSET(0xD62ACF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER___C__TODATETIMELIST_B__2_2_OFFSET UNITYSDK_OFFSET(0xD62ACB0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int MultiValueHeaderParser___c_TypeDefinitionIndex = 41467;

	class MultiValueHeaderParser___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::String*, ::System::DateTime>** StaticGet___9__2_1()
		{
			return (::System::Func_2<::System::String*, ::System::DateTime>**)Il2CppClass::FromTypeDefinitionIndex(MultiValueHeaderParser___c_TypeDefinitionIndex)->GetStaticField(0x2C58, 2);
		}
		static ::System::Func_2<::System::String*, ::System::DateTime>** StaticGet___9__2_0()
		{
			return (::System::Func_2<::System::String*, ::System::DateTime>**)Il2CppClass::FromTypeDefinitionIndex(MultiValueHeaderParser___c_TypeDefinitionIndex)->GetStaticField(0x2C60, 2);
		}
		static ::System::Func_2<::System::String*, ::System::DateTime>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::System::String*, ::System::DateTime>**)Il2CppClass::FromTypeDefinitionIndex(MultiValueHeaderParser___c_TypeDefinitionIndex)->GetStaticField(0x2C68, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MultiValueHeaderParser___c_TypeDefinitionIndex)->GetStaticField(0x2C70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER___C__CTOR_OFFSET))(this);
		}

		::System::DateTime _ToDateTimeList_b__2_0(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER___C__TODATETIMELIST_B__2_0_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::DateTime _ToDateTimeList_b__2_2(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER___C__TODATETIMELIST_B__2_2_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::DateTime _ToDateTimeList_b__2_1(::System::String* BFADF3D8BE4A3DE6)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_MULTIVALUEHEADERPARSER___C__TODATETIMELIST_B__2_1_OFFSET))(this, BFADF3D8BE4A3DE6);
		}
	};
}
