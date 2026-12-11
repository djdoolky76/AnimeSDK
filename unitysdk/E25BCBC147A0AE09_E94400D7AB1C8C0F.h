#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define E25BCBC147A0AE09_E94400D7AB1C8C0F_B7EF27293D0ECA08_OFFSET UNITYSDK_OFFSET(0xCA503E0)
#define E25BCBC147A0AE09_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA50390)
#define E25BCBC147A0AE09_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCA503D0)

inline static constexpr unsigned int E25BCBC147A0AE09_E94400D7AB1C8C0F_TypeDefinitionIndex = 1483;

class E25BCBC147A0AE09_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E25BCBC147A0AE09_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E25BCBC147A0AE09_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E25BCBC147A0AE09_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFF88, 2);
	}
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32>>** StaticGet_AA0730BE53F667FA()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32>>**)Il2CppClass::FromTypeDefinitionIndex(E25BCBC147A0AE09_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFF90, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E25BCBC147A0AE09_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E25BCBC147A0AE09_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 B7EF27293D0ECA08(::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32>, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + E25BCBC147A0AE09_E94400D7AB1C8C0F_B7EF27293D0ECA08_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
