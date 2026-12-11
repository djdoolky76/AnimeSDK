#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define A200EE5EA28344D4_E94400D7AB1C8C0F_BCEB2558CC68296A_OFFSET UNITYSDK_OFFSET(0xCF9ECF0)
#define A200EE5EA28344D4_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF9ECA0)
#define A200EE5EA28344D4_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCF9ECE0)

inline static constexpr unsigned int A200EE5EA28344D4_E94400D7AB1C8C0F_TypeDefinitionIndex = 17019;

class A200EE5EA28344D4_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::UInt32>** StaticGet_FD6DBBBCA1CC7BA5()
	{
		return (::System::Comparison_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(A200EE5EA28344D4_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10538, 2);
	}
	static ::A200EE5EA28344D4_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::A200EE5EA28344D4_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(A200EE5EA28344D4_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10540, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A200EE5EA28344D4_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A200EE5EA28344D4_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Int32 BCEB2558CC68296A(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + A200EE5EA28344D4_E94400D7AB1C8C0F_BCEB2558CC68296A_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
