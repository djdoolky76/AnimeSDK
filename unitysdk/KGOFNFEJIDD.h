#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAGKOCJBDOC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KGOFNFEJIDD_AFEBPGLKDLH_OFFSET UNITYSDK_OFFSET(0x1813A790)
#define KGOFNFEJIDD_HNDIGOCNOJM_OFFSET UNITYSDK_OFFSET(0x1813A6C0)
#define KGOFNFEJIDD_LDHBFCFODOC_OFFSET UNITYSDK_OFFSET(0x1813A250)
#define KGOFNFEJIDD_NKIBPEEGLCI_OFFSET UNITYSDK_OFFSET(0x1813AD00)
#define KGOFNFEJIDD_POMOOBNOADD_OFFSET UNITYSDK_OFFSET(0x1813A8E0)

inline static constexpr unsigned int KGOFNFEJIDD_TypeDefinitionIndex = 58760;

class KGOFNFEJIDD : public ::System::Object
{
public:
	static ::EAGKOCJBDOC* StaticGet_EJEOINNDPAK()
	{
		return (::EAGKOCJBDOC*)Il2CppClass::FromTypeDefinitionIndex(KGOFNFEJIDD_TypeDefinitionIndex)->GetStaticField(0x532A0);
	}
	// static const ::System::String* CKHFGFPEAOD; // 0x0
	// static const ::System::String* ICGAHNBAKMG; // 0x0
	// static const ::System::String* JGDIIJCEPEH; // 0x0
	// static const ::System::String* NBLNFNCFFEK; // 0x0

	static ::System::Void LDHBFCFODOC(::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MoleMole::Battle::Entity*>>* ABGKFHCPCCA, ::System::Int32 CPIFJJMGHDM, ::System::Single CJBIAFMLFEE, ::System::Single ENJIPNIFLAK)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::MoleMole::Battle::Entity*>>*, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KGOFNFEJIDD_LDHBFCFODOC_OFFSET))(ABGKFHCPCCA, CPIFJJMGHDM, CJBIAFMLFEE, ENJIPNIFLAK);
	}

	static ::System::Void AFEBPGLKDLH(::System::UInt32 JDJHONKJOHM, ::System::Single CJBIAFMLFEE, ::System::Single ENJIPNIFLAK)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KGOFNFEJIDD_AFEBPGLKDLH_OFFSET))(JDJHONKJOHM, CJBIAFMLFEE, ENJIPNIFLAK);
	}

	static ::System::Void POMOOBNOADD(::System::Boolean KECPIAOGCHC)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + KGOFNFEJIDD_POMOOBNOADD_OFFSET))(KECPIAOGCHC);
	}

	static ::System::Void HNDIGOCNOJM(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* DOLPHFBABCB, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* PJJBLHKDPKJ)
	{
		return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + KGOFNFEJIDD_HNDIGOCNOJM_OFFSET))(DOLPHFBABCB, GKLLGGAELNG, PJJBLHKDPKJ);
	}

	static ::System::Void NKIBPEEGLCI(::MoleMole::Battle::Entity* IDHCNIHLHHM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KGOFNFEJIDD_NKIBPEEGLCI_OFFSET))(IDHCNIHLHHM);
	}
};
