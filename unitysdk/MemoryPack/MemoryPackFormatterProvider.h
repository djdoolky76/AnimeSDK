#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MemoryPack { class IMemoryPackFormatter; }
namespace System { class Type; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_CREATEGENERICFORMATTER_OFFSET UNITYSDK_OFFSET(0x13D0E280)
#define MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_GETFORMATTER_1_OFFSET UNITYSDK_OFFSET(0x13D0DF30)
#define MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_REGISTERWELLKNOWNTYPESFORMATTERS_OFFSET UNITYSDK_OFFSET(0x13D0C4A0)
#define MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_TRYCREATEGENERICCOLLECTIONFORMATTERTYPE_OFFSET UNITYSDK_OFFSET(0x13D0E8E0)
#define MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_TRYCREATEGENERICFORMATTERTYPE_OFFSET UNITYSDK_OFFSET(0x13D0EAB0)
#define MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_TRYINVOKEREGISTERFORMATTER_OFFSET UNITYSDK_OFFSET(0x13D0DD20)
#define MEMORYPACK_MEMORYPACKFORMATTERPROVIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D0CE40)

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackFormatterProvider_TypeDefinitionIndex = 59617;

	class MemoryPackFormatterProvider : public ::System::Object
	{
	public:
		static ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::MemoryPack::IMemoryPackFormatter*>** StaticGet_formatters()
		{
			return (::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::MemoryPack::IMemoryPackFormatter*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackFormatterProvider_TypeDefinitionIndex)->GetStaticField(0x219A0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>** StaticGet_CollectionFormatters()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackFormatterProvider_TypeDefinitionIndex)->GetStaticField(0x219A8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>** StaticGet_ArrayLikeFormatters()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackFormatterProvider_TypeDefinitionIndex)->GetStaticField(0x219B0, 2);
		}
		static ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::Type*>** StaticGet_genericFormatterFactory()
		{
			return (::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackFormatterProvider_TypeDefinitionIndex)->GetStaticField(0x219B8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>** StaticGet_ImmutableCollectionFormatters()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackFormatterProvider_TypeDefinitionIndex)->GetStaticField(0x219C0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>** StaticGet_InterfaceCollectionFormatters()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackFormatterProvider_TypeDefinitionIndex)->GetStaticField(0x219C8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>** StaticGet_KnownGenericTypeFormatters()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackFormatterProvider_TypeDefinitionIndex)->GetStaticField(0x219D0, 2);
		}
		static ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::Type*>** StaticGet_genericCollectionFormatterFactory()
		{
			return (::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackFormatterProvider_TypeDefinitionIndex)->GetStaticField(0x219D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKFORMATTERPROVIDER__CCTOR_OFFSET))();
		}

		static ::System::Void RegisterWellKnownTypesFormatters()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_REGISTERWELLKNOWNTYPESFORMATTERS_OFFSET))();
		}

		static ::System::Boolean TryInvokeRegisterFormatter(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_TRYINVOKEREGISTERFORMATTER_OFFSET))(F001312809ED3B48);
		}

		static ::MemoryPack::IMemoryPackFormatter* GetFormatter_1(::System::Type* F001312809ED3B48)
		{
			return ((::MemoryPack::IMemoryPackFormatter*(*)(::System::Type*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_GETFORMATTER_1_OFFSET))(F001312809ED3B48);
		}

		static ::System::Type* TryCreateGenericCollectionFormatterType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::System::Type*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_TRYCREATEGENERICCOLLECTIONFORMATTERTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Object* CreateGenericFormatter(::System::Type* F001312809ED3B48, ::System::Boolean A4890BFA54DD6188)
		{
			return ((::System::Object*(*)(::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_CREATEGENERICFORMATTER_OFFSET))(F001312809ED3B48, A4890BFA54DD6188);
		}

		static ::System::Type* TryCreateGenericFormatterType(::System::Type* F001312809ED3B48, ::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Type*>* B6510D42CE2587D0)
		{
			return ((::System::Type*(*)(::System::Type*, ::System::Collections::Generic::IDictionary_2<::System::Type*, ::System::Type*>*))((::PBYTE)hIl2Cpp + MEMORYPACK_MEMORYPACKFORMATTERPROVIDER_TRYCREATEGENERICFORMATTERTYPE_OFFSET))(F001312809ED3B48, B6510D42CE2587D0);
		}
	};
}
