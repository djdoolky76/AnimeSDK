#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ResourceFileType.h"
#include "unitysdk/System/Object.h"

class GPFDCAHHMHD;
namespace MoleMole { class DownloadFileInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGJCCCODIIE_BGCELPDBCBO_OFFSET UNITYSDK_OFFSET(0x1700F280)
#define NGJCCCODIIE_HHPAMEFAABA_OFFSET UNITYSDK_OFFSET(0x1700F290)
#define NGJCCCODIIE_IJNHPFGHAMB_OFFSET UNITYSDK_OFFSET(0x1700F100)
#define NGJCCCODIIE_JHLGIIMFMNK_OFFSET UNITYSDK_OFFSET(0x1700F2A0)
#define NGJCCCODIIE_KABEEPLKPJN_OFFSET UNITYSDK_OFFSET(0x1700F0E0)
#define NGJCCCODIIE_NBNOFCFBGPJ_OFFSET UNITYSDK_OFFSET(0x1700F0F0)
#define NGJCCCODIIE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1700EF20)
#define NGJCCCODIIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1700EC70)

inline static constexpr unsigned int NGJCCCODIIE_TypeDefinitionIndex = 49983;

class NGJCCCODIIE : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::Foundation::ResourceFileType, ::GPFDCAHHMHD*>* _NFHEBAMLJBP_k__BackingField; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::DownloadFileInfo*>* _JNGCCDBBDCE_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJCCCODIIE__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::Il2CppArray<::Foundation::ResourceFileType>* PGOEDBNKCBD)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Foundation::ResourceFileType>*))((::PBYTE)hIl2Cpp + NGJCCCODIIE__CTOR_1_OFFSET))(this, PGOEDBNKCBD);
	}

	::System::Void KABEEPLKPJN(::System::Collections::Generic::Dictionary_2<::Foundation::ResourceFileType, ::GPFDCAHHMHD*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Foundation::ResourceFileType, ::GPFDCAHHMHD*>*))((::PBYTE)hIl2Cpp + NGJCCCODIIE_KABEEPLKPJN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NBNOFCFBGPJ(::System::Collections::Generic::List_1<::MoleMole::DownloadFileInfo*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::DownloadFileInfo*>*))((::PBYTE)hIl2Cpp + NGJCCCODIIE_NBNOFCFBGPJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* IJNHPFGHAMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJCCCODIIE_IJNHPFGHAMB_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::Foundation::ResourceFileType, ::GPFDCAHHMHD*>* BGCELPDBCBO()
	{
		return ((::System::Collections::Generic::Dictionary_2<::Foundation::ResourceFileType, ::GPFDCAHHMHD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJCCCODIIE_BGCELPDBCBO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::DownloadFileInfo*>* HHPAMEFAABA()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::DownloadFileInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJCCCODIIE_HHPAMEFAABA_OFFSET))(this);
	}

	::System::String* JHLGIIMFMNK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJCCCODIIE_JHLGIIMFMNK_OFFSET))(this);
	}
};
