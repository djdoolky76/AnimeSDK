#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define HMEMBNMJCOE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7F4F80)
#define HMEMBNMJCOE_JEEBNKIOBIH_OFFSET UNITYSDK_OFFSET(0x16011530)
#define HMEMBNMJCOE_KHHGBJDPHKN_OFFSET UNITYSDK_OFFSET(0x160113E0)
#define HMEMBNMJCOE_MIJAPFIEMKM_OFFSET UNITYSDK_OFFSET(0x160114D0)
#define HMEMBNMJCOE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16011350)
#define HMEMBNMJCOE__CTOR_OFFSET UNITYSDK_OFFSET(0x7F4F70)

inline static constexpr unsigned int HMEMBNMJCOE_TypeDefinitionIndex = 67963;

struct alignas(4) HMEMBNMJCOE
{
	static ::System::Collections::Generic::Stack_1<::ECKKAMFCIHA>** StaticGet_HDMJIHKPCOF()
	{
		return (::System::Collections::Generic::Stack_1<::ECKKAMFCIHA>**)Il2CppClass::FromTypeDefinitionIndex(HMEMBNMJCOE_TypeDefinitionIndex)->GetStaticField(0x53180);
	}
	::System::Boolean CDAAIFNAIMO; // 0x10

	::System::Void _ctor(::ECKKAMFCIHA HGBGPENNDEA, ::System::Boolean HLENNAMAFNO)
	{
		return ((::System::Void(*)(::PVOID, ::ECKKAMFCIHA, ::System::Boolean))((::PBYTE)hIl2Cpp + HMEMBNMJCOE__CTOR_OFFSET))(this, HGBGPENNDEA, HLENNAMAFNO);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMEMBNMJCOE__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMEMBNMJCOE_DISPOSE_OFFSET))(this);
	}

	static ::ECKKAMFCIHA KHHGBJDPHKN()
	{
		return ((::ECKKAMFCIHA(*)())((::PBYTE)hIl2Cpp + HMEMBNMJCOE_KHHGBJDPHKN_OFFSET))();
	}

	static ::System::Boolean MIJAPFIEMKM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HMEMBNMJCOE_MIJAPFIEMKM_OFFSET))();
	}

	static ::System::Boolean JEEBNKIOBIH()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HMEMBNMJCOE_JEEBNKIOBIH_OFFSET))();
	}
};
