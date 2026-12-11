#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::InteropServices { class ICustomMarshaler; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x141BBD40)
#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x141BBD80)
#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL___C__GETCUSTOMMARSHALERINSTANCE_B__201_0_OFFSET UNITYSDK_OFFSET(0x141BBD90)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int Marshal___c_TypeDefinitionIndex = 42020;

	class Marshal___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Marshal___c_TypeDefinitionIndex)->GetStaticField(0x2C598, 2);
		}
		static ::System::Func_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Type*, ::System::String*>, ::System::Runtime::InteropServices::ICustomMarshaler*>*>** StaticGet___9__201_0()
		{
			return (::System::Func_1<::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Type*, ::System::String*>, ::System::Runtime::InteropServices::ICustomMarshaler*>*>**)Il2CppClass::FromTypeDefinitionIndex(Marshal___c_TypeDefinitionIndex)->GetStaticField(0x2C5A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL___C__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Type*, ::System::String*>, ::System::Runtime::InteropServices::ICustomMarshaler*>* _GetCustomMarshalerInstance_b__201_0()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Type*, ::System::String*>, ::System::Runtime::InteropServices::ICustomMarshaler*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHAL___C__GETCUSTOMMARSHALERINSTANCE_B__201_0_OFFSET))(this);
		}
	};
}
