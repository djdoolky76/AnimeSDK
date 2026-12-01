#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNHHMCCBOEP_EGHOEFPNJME_OFFSET UNITYSDK_OFFSET(0x17CB06C0)
#define GNHHMCCBOEP_IHLKKFJGGDN_OFFSET UNITYSDK_OFFSET(0x17CB12E0)
#define GNHHMCCBOEP_NJFCKONCBMA_OFFSET UNITYSDK_OFFSET(0x17CB0850)
#define GNHHMCCBOEP_PNPPPOBFOGK_OFFSET UNITYSDK_OFFSET(0x17CB0DD0)
#define GNHHMCCBOEP_PPEJPKDJDDO_OFFSET UNITYSDK_OFFSET(0x17CB16B0)
#define GNHHMCCBOEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CB04B0)

inline static constexpr unsigned int GNHHMCCBOEP_TypeDefinitionIndex = 55590;

class GNHHMCCBOEP : public ::System::Object
{
public:
	static ::System::String** StaticGet_PMGJOLLBHFE()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(GNHHMCCBOEP_TypeDefinitionIndex)->GetStaticField(0x558F0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_DCAEICONCHM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GNHHMCCBOEP_TypeDefinitionIndex)->GetStaticField(0x558F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GNHHMCCBOEP__CCTOR_OFFSET))();
	}

	static ::System::String* EGHOEFPNJME()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + GNHHMCCBOEP_EGHOEFPNJME_OFFSET))();
	}

	static ::System::Void NJFCKONCBMA(::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* MBCOMADEHHG, ::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* KHACOCLIJJF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*, ::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_NJFCKONCBMA_OFFSET))(MBCOMADEHHG, KHACOCLIJJF);
	}

	static ::System::Collections::Generic::HashSet_1<::PMLKMDCLHPG>* PNPPPOBFOGK()
	{
		return ((::System::Collections::Generic::HashSet_1<::PMLKMDCLHPG>*(*)())((::PBYTE)hIl2Cpp + GNHHMCCBOEP_PNPPPOBFOGK_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::String*>* IHLKKFJGGDN()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + GNHHMCCBOEP_IHLKKFJGGDN_OFFSET))();
	}

	static ::System::Boolean PPEJPKDJDDO(::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* MBCOMADEHHG, ::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>* KHACOCLIJJF)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*, ::System::Collections::Generic::IEnumerable_1<::PMLKMDCLHPG>*))((::PBYTE)hIl2Cpp + GNHHMCCBOEP_PPEJPKDJDDO_OFFSET))(MBCOMADEHHG, KHACOCLIJJF);
	}
};
