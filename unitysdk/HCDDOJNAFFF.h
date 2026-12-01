#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
namespace MoleMole { class InLevelAvatarDataItem; }
namespace MoleMole { class InLevelBuddyDataItem; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HCDDOJNAFFF__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB80F0)

inline static constexpr unsigned int HCDDOJNAFFF_TypeDefinitionIndex = 75684;

class HCDDOJNAFFF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* LIBOGEIPIMF; // 0x10
	::ANBNOOBJMOD* KPMCJNHFGAN; // 0x18
	::MoleMole::InLevelBuddyDataItem* LBGFLJBOFLD; // 0x20
	::MoleMole::InLevelAvatarDataItem* CNFFKADIANP; // 0x28
	::System::Boolean GKNDLPPNHLA; // 0x30
	::System::Byte _padding0[0x3];
	::System::UInt32 BOLHEILCOLA; // 0x34
	::System::Int32 PDKDJEEIKFD; // 0x38
	::System::UInt32 LLMGDPLPOLO; // 0x3C
	::System::UInt32 OMIFCNFPOFK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCDDOJNAFFF__CTOR_OFFSET))(this);
	}
};
