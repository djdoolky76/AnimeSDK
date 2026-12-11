#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"

namespace System { class Enum; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FA7DD20489531D24_B240EC3B88B12142_OFFSET UNITYSDK_OFFSET(0xBAA0900)
#define FA7DD20489531D24_B9C2A3A1FBDEF7B3_OFFSET UNITYSDK_OFFSET(0xBAA1240)
#define FA7DD20489531D24_E0C37A22154E8685_OFFSET UNITYSDK_OFFSET(0xBAA02F0)
#define FA7DD20489531D24__CCTOR_OFFSET UNITYSDK_OFFSET(0xBAA0BF0)

inline static constexpr unsigned int FA7DD20489531D24_TypeDefinitionIndex = 9779;

class FA7DD20489531D24 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::Il2CppArray<::System::Type*>*>** StaticGet_B1E7684611B188C6()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::Il2CppArray<::System::Type*>*>**)Il2CppClass::FromTypeDefinitionIndex(FA7DD20489531D24_TypeDefinitionIndex)->GetStaticField(0xCE78, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::DataSharing::UnionDataType, ::System::Type*>** StaticGet_FF7300D387FEE448()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::DataSharing::UnionDataType, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(FA7DD20489531D24_TypeDefinitionIndex)->GetStaticField(0xCE80, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_F9FC8883166DD1D1()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(FA7DD20489531D24_TypeDefinitionIndex)->GetStaticField(0xCE88, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FA7DD20489531D24__CCTOR_OFFSET))();
	}

	static ::System::Type* E0C37A22154E8685(::miHoYo::HYG::DataSharing::UnionDataType B622DBBE53D4CFAB)
	{
		return ((::System::Type*(*)(::miHoYo::HYG::DataSharing::UnionDataType))((::PBYTE)hIl2Cpp + FA7DD20489531D24_E0C37A22154E8685_OFFSET))(B622DBBE53D4CFAB);
	}

	static ::System::Collections::Generic::HashSet_1<::System::Type*>* B240EC3B88B12142(::System::Type* F001312809ED3B48)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Type*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + FA7DD20489531D24_B240EC3B88B12142_OFFSET))(F001312809ED3B48);
	}

	static ::System::Int64 B9C2A3A1FBDEF7B3(::System::Enum* A7923D8802A41377)
	{
		return ((::System::Int64(*)(::System::Enum*))((::PBYTE)hIl2Cpp + FA7DD20489531D24_B9C2A3A1FBDEF7B3_OFFSET))(A7923D8802A41377);
	}
};
