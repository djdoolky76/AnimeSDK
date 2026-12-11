#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define AF3A09FDC00E6A85_A562DA7B42C69246_OFFSET UNITYSDK_OFFSET(0xB711900)
#define AF3A09FDC00E6A85_E44665F0E452F56B_OFFSET UNITYSDK_OFFSET(0xB711B20)
#define AF3A09FDC00E6A85_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB711540)
#define AF3A09FDC00E6A85__CCTOR_OFFSET UNITYSDK_OFFSET(0xB711AC0)
#define AF3A09FDC00E6A85__CTOR_OFFSET UNITYSDK_OFFSET(0xB711C10)

inline static constexpr unsigned int AF3A09FDC00E6A85_TypeDefinitionIndex = 8542;

class AF3A09FDC00E6A85 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Entities::EntityAuthoring*>** StaticGet_AC33B62CD6BEADFA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Entities::EntityAuthoring*>**)Il2CppClass::FromTypeDefinitionIndex(AF3A09FDC00E6A85_TypeDefinitionIndex)->GetStaticField(0xC870, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AF3A09FDC00E6A85__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF3A09FDC00E6A85__CTOR_OFFSET))(this);
	}

	static ::System::Void F86C5D467503C278(::System::Collections::Generic::IEnumerable_1<::System::Type*>* BBA1BE812A0BBC71)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::System::Type*>*))((::PBYTE)hIl2Cpp + AF3A09FDC00E6A85_F86C5D467503C278_OFFSET))(BBA1BE812A0BBC71);
	}

	static ::miHoYo::HYG::Entities::EntityAuthoring* E44665F0E452F56B(::System::Type* F001312809ED3B48)
	{
		return ((::miHoYo::HYG::Entities::EntityAuthoring*(*)(::System::Type*))((::PBYTE)hIl2Cpp + AF3A09FDC00E6A85_E44665F0E452F56B_OFFSET))(F001312809ED3B48);
	}

	static ::System::Void A562DA7B42C69246(::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::System::Type*))((::PBYTE)hIl2Cpp + AF3A09FDC00E6A85_A562DA7B42C69246_OFFSET))(F001312809ED3B48);
	}
};
