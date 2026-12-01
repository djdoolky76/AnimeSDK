#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMNGHGNMJPD.h"

class AFDMLBJJKEE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EOBIEIFDENJ_BCDLFIBCBIJ_OFFSET UNITYSDK_OFFSET(0x1F0A8510)
#define EOBIEIFDENJ_DHKFDENFEJN_OFFSET UNITYSDK_OFFSET(0x1F0A7E30)
#define EOBIEIFDENJ_KGGBLMEEGML_OFFSET UNITYSDK_OFFSET(0x1F0A8940)
#define EOBIEIFDENJ_PGNFIMJIFFL_OFFSET UNITYSDK_OFFSET(0x1F0A7DB0)
#define EOBIEIFDENJ_PKPBBFFBNBK_OFFSET UNITYSDK_OFFSET(0x1F0A8280)
#define EOBIEIFDENJ_PNCDNFNDINE_OFFSET UNITYSDK_OFFSET(0x1F0A7BF0)
#define EOBIEIFDENJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F0A7B50)
#define EOBIEIFDENJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A7AC0)

inline static constexpr unsigned int EOBIEIFDENJ_TypeDefinitionIndex = 8483;

class EOBIEIFDENJ : public ::HMNGHGNMJPD
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::AFDMLBJJKEE*>** StaticGet_JBHAFGIDPLJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::AFDMLBJJKEE*>**)Il2CppClass::FromTypeDefinitionIndex(EOBIEIFDENJ_TypeDefinitionIndex)->GetStaticField(0x6C70);
	}
	static ::System::Int32* StaticGet_FBMDOMPMLJN()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EOBIEIFDENJ_TypeDefinitionIndex)->GetStaticField(0x3640);
	}
	::System::Collections::Generic::Dictionary_2<::System::String*, ::AFDMLBJJKEE*>* EJFDLMKEGFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBIEIFDENJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOBIEIFDENJ__CCTOR_OFFSET))();
	}

	::System::Void PNCDNFNDINE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBIEIFDENJ_PNCDNFNDINE_OFFSET))(this);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::AFDMLBJJKEE*>* PGNFIMJIFFL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::AFDMLBJJKEE*>*(*)())((::PBYTE)hIl2Cpp + EOBIEIFDENJ_PGNFIMJIFFL_OFFSET))();
	}

	static ::System::Void DHKFDENFEJN(::System::Collections::Generic::Dictionary_2<::System::String*, ::AFDMLBJJKEE*>*& MPGKAKLGEPB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::AFDMLBJJKEE*>*&))((::PBYTE)hIl2Cpp + EOBIEIFDENJ_DHKFDENFEJN_OFFSET))(MPGKAKLGEPB);
	}

	static ::EOBIEIFDENJ* PKPBBFFBNBK()
	{
		return ((::EOBIEIFDENJ*(*)())((::PBYTE)hIl2Cpp + EOBIEIFDENJ_PKPBBFFBNBK_OFFSET))();
	}

	static ::System::Void BCDLFIBCBIJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOBIEIFDENJ_BCDLFIBCBIJ_OFFSET))();
	}

	static ::System::Void KGGBLMEEGML(::System::Boolean DNEIBPMFEHM, ::System::Collections::Generic::Dictionary_2<::System::String*, ::AFDMLBJJKEE*>*& MPGKAKLGEPB)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::AFDMLBJJKEE*>*&))((::PBYTE)hIl2Cpp + EOBIEIFDENJ_KGGBLMEEGML_OFFSET))(DNEIBPMFEHM, MPGKAKLGEPB);
	}
};
