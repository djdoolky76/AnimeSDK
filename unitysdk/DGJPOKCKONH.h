#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define DGJPOKCKONH_DIIPMCAABCI_OFFSET UNITYSDK_OFFSET(0x215F4240)
#define DGJPOKCKONH_DOBBLDLMDHB_1_OFFSET UNITYSDK_OFFSET(0x215F44E0)
#define DGJPOKCKONH_DOBBLDLMDHB_OFFSET UNITYSDK_OFFSET(0x215F4380)
#define DGJPOKCKONH_JEPAPMLMJHE_OFFSET UNITYSDK_OFFSET(0x215F45B0)
#define DGJPOKCKONH__CCTOR_OFFSET UNITYSDK_OFFSET(0x215F40F0)

inline static constexpr unsigned int DGJPOKCKONH_TypeDefinitionIndex = 29700;

class DGJPOKCKONH : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_JCLKPBCIOJM()
	{
		return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DGJPOKCKONH_TypeDefinitionIndex)->GetStaticField(0x26FD0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_LDLBFFOHMJN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DGJPOKCKONH_TypeDefinitionIndex)->GetStaticField(0x26FD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGJPOKCKONH__CCTOR_OFFSET))();
	}

	static ::System::Object* DIIPMCAABCI(::System::String* PNKJMMJMKHL)
	{
		return ((::System::Object*(*)(::System::String*))((::PBYTE)hIl2Cpp + DGJPOKCKONH_DIIPMCAABCI_OFFSET))(PNKJMMJMKHL);
	}

	static ::System::Void DOBBLDLMDHB(::System::String* PNKJMMJMKHL)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DGJPOKCKONH_DOBBLDLMDHB_OFFSET))(PNKJMMJMKHL);
	}

	static ::System::Void DOBBLDLMDHB_1(::System::Object* IBEMBHLIALA)
	{
		return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + DGJPOKCKONH_DOBBLDLMDHB_1_OFFSET))(IBEMBHLIALA);
	}

	static ::System::Void JEPAPMLMJHE(::System::Object* IBEMBHLIALA, ::System::String* PNKJMMJMKHL)
	{
		return ((::System::Void(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + DGJPOKCKONH_JEPAPMLMJHE_OFFSET))(IBEMBHLIALA, PNKJMMJMKHL);
	}
};
