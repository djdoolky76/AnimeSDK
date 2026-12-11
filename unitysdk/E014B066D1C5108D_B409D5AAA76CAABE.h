#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E014B066D1C5108D_B409D5AAA76CAABE_ADE497D7E4615027_OFFSET UNITYSDK_OFFSET(0xA3EF1D0)
#define E014B066D1C5108D_B409D5AAA76CAABE_B34F4DDDB42257C2_OFFSET UNITYSDK_OFFSET(0xA3EF470)
#define E014B066D1C5108D_B409D5AAA76CAABE_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0xA3EE6C0)
#define E014B066D1C5108D_B409D5AAA76CAABE_E83678B0A7E4D74F_OFFSET UNITYSDK_OFFSET(0xA3EF0B0)
#define E014B066D1C5108D_B409D5AAA76CAABE_F2169EDD46D1A258_OFFSET UNITYSDK_OFFSET(0xA3EEC40)
#define E014B066D1C5108D_B409D5AAA76CAABE_FBAA7471948208B1_OFFSET UNITYSDK_OFFSET(0xA3EE7E0)

inline static constexpr unsigned int E014B066D1C5108D_B409D5AAA76CAABE_TypeDefinitionIndex = 24810;

class E014B066D1C5108D_B409D5AAA76CAABE : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Type*>*>** StaticGet_BC006B361514F23B()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Type*>*>**)Il2CppClass::FromTypeDefinitionIndex(E014B066D1C5108D_B409D5AAA76CAABE_TypeDefinitionIndex)->GetStaticField(0xA310, 2);
	}
	static ::System::Int32* StaticGet_E224E738710420CA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(E014B066D1C5108D_B409D5AAA76CAABE_TypeDefinitionIndex)->GetStaticField(0x73E8, 1);
	}

	static ::System::Collections::Generic::List_1<::System::Type*>* E2B444C7D1A6EE67(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + E014B066D1C5108D_B409D5AAA76CAABE_E2B444C7D1A6EE67_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::List_1<::System::Type*>*>>* FBAA7471948208B1()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Collections::Generic::List_1<::System::Type*>*>>*(*)())((::PBYTE)hIl2Cpp + E014B066D1C5108D_B409D5AAA76CAABE_FBAA7471948208B1_OFFSET))();
	}

	static ::System::Void F2169EDD46D1A258()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E014B066D1C5108D_B409D5AAA76CAABE_F2169EDD46D1A258_OFFSET))();
	}

	static ::System::Void ADE497D7E4615027(::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + E014B066D1C5108D_B409D5AAA76CAABE_ADE497D7E4615027_OFFSET))(E72BDBB74FF9E4A2, F001312809ED3B48);
	}

	static ::System::String* E83678B0A7E4D74F(::System::Type* E3528DD04464D710)
	{
		return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + E014B066D1C5108D_B409D5AAA76CAABE_E83678B0A7E4D74F_OFFSET))(E3528DD04464D710);
	}

	static ::Il2CppArray<::System::String*>* B34F4DDDB42257C2(::System::Type* E3528DD04464D710)
	{
		return ((::Il2CppArray<::System::String*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + E014B066D1C5108D_B409D5AAA76CAABE_B34F4DDDB42257C2_OFFSET))(E3528DD04464D710);
	}
};
