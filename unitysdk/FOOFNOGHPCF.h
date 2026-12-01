#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/FightModeType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class OCEJPGNLIEA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOOFNOGHPCF__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC2200)

inline static constexpr unsigned int FOOFNOGHPCF_TypeDefinitionIndex = 63431;

class FOOFNOGHPCF : public ::System::Object
{
public:
	::System::String* DGMKKJKFLPL; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* BPBPGBDMKDM; // 0x18
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::FightModeType, ::System::Collections::Generic::Dictionary_2<::System::Single, ::System::Single>*>* IIHFMLMENHJ; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Single, ::System::Single>* BAACLOCBHDC; // 0x28
	::System::Collections::Generic::List_1<::OCEJPGNLIEA*>* AJHKHHIEOEJ; // 0x30
	::System::Nullable_1<::System::Single> CPBCOAPBEEO; // 0x38
	::System::Boolean KLDNFECONDF; // 0x40
	::System::Byte _padding0[0x3];
	::System::Single FCNNKBMGOBH; // 0x44
	::System::Single KOJCKIGGAGG; // 0x48
	::System::Single ABBLLFHKKDJ; // 0x4C
	::System::Single MBNPMNGDCFM; // 0x50
	::System::Single FGECCJBHBCN; // 0x54
	::System::Single IGELIGEHDCO; // 0x58
	::System::Single FPCBIBAMCHO; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOFNOGHPCF__CTOR_OFFSET))(this);
	}
};
