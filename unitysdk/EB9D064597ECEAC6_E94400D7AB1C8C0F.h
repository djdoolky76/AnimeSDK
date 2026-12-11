#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

#define EB9D064597ECEAC6_E94400D7AB1C8C0F_F2F6D4B7CF1FB586_OFFSET UNITYSDK_OFFSET(0xC559AF0)
#define EB9D064597ECEAC6_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC559AC0)
#define EB9D064597ECEAC6_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC559AE0)

inline static constexpr unsigned int EB9D064597ECEAC6_E94400D7AB1C8C0F_TypeDefinitionIndex = 1465;

class EB9D064597ECEAC6_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::EB9D064597ECEAC6_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::EB9D064597ECEAC6_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(EB9D064597ECEAC6_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xF620, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EB9D064597ECEAC6_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB9D064597ECEAC6_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 F2F6D4B7CF1FB586(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Single> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Single> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Single>, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Single>))((::PBYTE)hIl2Cpp + EB9D064597ECEAC6_E94400D7AB1C8C0F_F2F6D4B7CF1FB586_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
