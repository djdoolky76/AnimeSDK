#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EADA56EB63A66CB8;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E37F9C620C8AB751_A683E5CF5830178E_OFFSET UNITYSDK_OFFSET(0x13CC3970)
#define E37F9C620C8AB751_F50F25AD4641DCBF_OFFSET UNITYSDK_OFFSET(0x13CC3860)
#define E37F9C620C8AB751_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0x13CC1450)
#define E37F9C620C8AB751__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CC38D0)

inline static constexpr unsigned int E37F9C620C8AB751_TypeDefinitionIndex = 60793;

class E37F9C620C8AB751 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::EADA56EB63A66CB8*>** StaticGet_FE08A92F3235109E()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::EADA56EB63A66CB8*>**)Il2CppClass::FromTypeDefinitionIndex(E37F9C620C8AB751_TypeDefinitionIndex)->GetStaticField(0x22C18, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E37F9C620C8AB751__CCTOR_OFFSET))();
	}

	static ::System::Boolean F50F25AD4641DCBF(::System::String* BAF36548B016C114, ::EADA56EB63A66CB8*& A6459876E34A7DBF)
	{
		return ((::System::Boolean(*)(::System::String*, ::EADA56EB63A66CB8*&))((::PBYTE)hIl2Cpp + E37F9C620C8AB751_F50F25AD4641DCBF_OFFSET))(BAF36548B016C114, A6459876E34A7DBF);
	}

	static ::System::Void FBD7C636609A3FC2(::EADA56EB63A66CB8* A6459876E34A7DBF)
	{
		return ((::System::Void(*)(::EADA56EB63A66CB8*))((::PBYTE)hIl2Cpp + E37F9C620C8AB751_FBD7C636609A3FC2_OFFSET))(A6459876E34A7DBF);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* A683E5CF5830178E()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + E37F9C620C8AB751_A683E5CF5830178E_OFFSET))();
	}
};
