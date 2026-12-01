#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLHLAPMDLFE.h"
#include "unitysdk/ProtoScript/HollowEntityType.h"
#include "unitysdk/System/Object.h"

class BOGHMNOJHMP;
class HKFBJFJBILB;
class OKMHNLIFGFI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MKDEMBPKEMK_BLNLDNLFPIF_OFFSET UNITYSDK_OFFSET(0x1427A2E0)
#define MKDEMBPKEMK_FKKAOEHDBGK_OFFSET UNITYSDK_OFFSET(0x1427A160)
#define MKDEMBPKEMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1427A150)

inline static constexpr unsigned int MKDEMBPKEMK_TypeDefinitionIndex = 39971;

class MKDEMBPKEMK : public ::System::Object
{
public:
	::System::Collections::Generic::IList_1<::GLHLAPMDLFE>* LINNECOPMGN; // 0x10
	::HKFBJFJBILB* JPJCBADFJEF; // 0x18
	::System::Collections::Generic::Dictionary_2<::GLHLAPMDLFE, ::BOGHMNOJHMP*>* EDMJHOHADME; // 0x20
	::ProtoScript::HollowEntityType GIFOCLMAOPI; // 0x28
	::System::UInt32 BKPDKKLFJBB; // 0x2C
	::System::UInt32 CJDHHKACOIJ; // 0x30

	::System::Void _ctor(::OKMHNLIFGFI* JKGOCEMCGHN)
	{
		return ((::System::Void(*)(::PVOID, ::OKMHNLIFGFI*))((::PBYTE)hIl2Cpp + MKDEMBPKEMK__CTOR_OFFSET))(this, JKGOCEMCGHN);
	}

	::System::Void BLNLDNLFPIF(::OKMHNLIFGFI* JKGOCEMCGHN)
	{
		return ((::System::Void(*)(::PVOID, ::OKMHNLIFGFI*))((::PBYTE)hIl2Cpp + MKDEMBPKEMK_BLNLDNLFPIF_OFFSET))(this, JKGOCEMCGHN);
	}

	::System::Void FKKAOEHDBGK(::OKMHNLIFGFI* JKGOCEMCGHN)
	{
		return ((::System::Void(*)(::PVOID, ::OKMHNLIFGFI*))((::PBYTE)hIl2Cpp + MKDEMBPKEMK_FKKAOEHDBGK_OFFSET))(this, JKGOCEMCGHN);
	}
};
