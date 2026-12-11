#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_5.h"

#define FB31E45D74F34CF0_E94400D7AB1C8C0F_A13248B138D9F5D0_OFFSET UNITYSDK_OFFSET(0xC81E4A0)
#define FB31E45D74F34CF0_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC81E470)
#define FB31E45D74F34CF0_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xC81E490)

inline static constexpr unsigned int FB31E45D74F34CF0_E94400D7AB1C8C0F_TypeDefinitionIndex = 14431;

class FB31E45D74F34CF0_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::FB31E45D74F34CF0_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FB31E45D74F34CF0_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FB31E45D74F34CF0_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFAE0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FB31E45D74F34CF0_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB31E45D74F34CF0_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 A13248B138D9F5D0(::System::ValueTuple_5<::System::UInt64, ::System::Single, ::System::Single, ::System::Single, ::System::Int32> BF834F5665C88EA2, ::System::ValueTuple_5<::System::UInt64, ::System::Single, ::System::Single, ::System::Single, ::System::Int32> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_5<::System::UInt64, ::System::Single, ::System::Single, ::System::Single, ::System::Int32>, ::System::ValueTuple_5<::System::UInt64, ::System::Single, ::System::Single, ::System::Single, ::System::Int32>))((::PBYTE)hIl2Cpp + FB31E45D74F34CF0_E94400D7AB1C8C0F_A13248B138D9F5D0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
