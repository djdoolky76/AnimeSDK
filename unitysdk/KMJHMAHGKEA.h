#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GIGOCLAKDMF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KMJHMAHGKEA_BCCHMGBPBDH_OFFSET UNITYSDK_OFFSET(0x2113E180)
#define KMJHMAHGKEA_HNMKCOAJEHP_OFFSET UNITYSDK_OFFSET(0x21139390)
#define KMJHMAHGKEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x2113E0D0)
#define KMJHMAHGKEA__CTOR_OFFSET UNITYSDK_OFFSET(0x2113E0C0)

inline static constexpr unsigned int KMJHMAHGKEA_TypeDefinitionIndex = 18632;

class KMJHMAHGKEA : public ::System::Object
{
public:
	static ::KMJHMAHGKEA** StaticGet__EKHJJKAFOCP_k__BackingField()
	{
		return (::KMJHMAHGKEA**)Il2CppClass::FromTypeDefinitionIndex(KMJHMAHGKEA_TypeDefinitionIndex)->GetStaticField(0x8430);
	}
	::System::Collections::Generic::Dictionary_2<::System::String*, ::GIGOCLAKDMF*>* EMEAIKCODEF; // 0x10

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::String*, ::GIGOCLAKDMF*>* EMEAIKCODEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GIGOCLAKDMF*>*))((::PBYTE)hIl2Cpp + KMJHMAHGKEA__CTOR_OFFSET))(this, EMEAIKCODEF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMJHMAHGKEA__CCTOR_OFFSET))();
	}

	static ::KMJHMAHGKEA* BCCHMGBPBDH()
	{
		return ((::KMJHMAHGKEA*(*)())((::PBYTE)hIl2Cpp + KMJHMAHGKEA_BCCHMGBPBDH_OFFSET))();
	}

	::GIGOCLAKDMF* HNMKCOAJEHP(::System::String* HMDKIPAAKMB)
	{
		return ((::GIGOCLAKDMF*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KMJHMAHGKEA_HNMKCOAJEHP_OFFSET))(this, HMDKIPAAKMB);
	}
};
