#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define F0DEC767047ED33D_E94400D7AB1C8C0F_FA0A533B7A78020B_OFFSET UNITYSDK_OFFSET(0x9C7E560)
#define F0DEC767047ED33D_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C7E530)
#define F0DEC767047ED33D_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x9C7E550)

inline static constexpr unsigned int F0DEC767047ED33D_E94400D7AB1C8C0F_TypeDefinitionIndex = 22673;

class F0DEC767047ED33D_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>>** StaticGet_A1193E7DA2B258E8()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>>**)Il2CppClass::FromTypeDefinitionIndex(F0DEC767047ED33D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9070, 2);
	}
	static ::F0DEC767047ED33D_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::F0DEC767047ED33D_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(F0DEC767047ED33D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9078, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F0DEC767047ED33D_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0DEC767047ED33D_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 FA0A533B7A78020B(::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32> BF834F5665C88EA2, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32> E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>, ::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Int32>))((::PBYTE)hIl2Cpp + F0DEC767047ED33D_E94400D7AB1C8C0F_FA0A533B7A78020B_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
