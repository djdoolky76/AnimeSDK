#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFLECJCLMOM.h"
#include "unitysdk/MoleMole/BubbleSpeakerPair.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MHENHDCMJII_EFHLPNINFFF_OFFSET UNITYSDK_OFFSET(0x159BD750)
#define MHENHDCMJII_EHJEJEFEILA_OFFSET UNITYSDK_OFFSET(0x159BD620)
#define MHENHDCMJII_JCGLBLGLHJG_OFFSET UNITYSDK_OFFSET(0x159BD4E0)
#define MHENHDCMJII__CTOR_1_OFFSET UNITYSDK_OFFSET(0x159BD2D0)
#define MHENHDCMJII__CTOR_OFFSET UNITYSDK_OFFSET(0x159BD0E0)

inline static constexpr unsigned int MHENHDCMJII_TypeDefinitionIndex = 91662;

class MHENHDCMJII : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* AFAAPMOIMKD; // 0x10
	::System::Int32 LCEPGOEFNCI; // 0x18

	::System::Void _ctor(::System::Int32 LCEPGOEFNCI, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* CFBJCKNBIMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>*))((::PBYTE)hIl2Cpp + MHENHDCMJII__CTOR_OFFSET))(this, LCEPGOEFNCI, CFBJCKNBIMK);
	}

	::System::Void _ctor_1(::System::Int32 LCEPGOEFNCI, ::System::Collections::Generic::List_1<::MoleMole::BubbleSpeakerPair>* LJPGACFAJKI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::BubbleSpeakerPair>*))((::PBYTE)hIl2Cpp + MHENHDCMJII__CTOR_1_OFFSET))(this, LCEPGOEFNCI, LJPGACFAJKI);
	}

	::HFLECJCLMOM JCGLBLGLHJG(::System::String* COKOGJONJJG)
	{
		return ((::HFLECJCLMOM(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MHENHDCMJII_JCGLBLGLHJG_OFFSET))(this, COKOGJONJJG);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HFLECJCLMOM>* EHJEJEFEILA()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HFLECJCLMOM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHENHDCMJII_EHJEJEFEILA_OFFSET))(this);
	}

	::HFLECJCLMOM EFHLPNINFFF(::System::Int32 ONFHHJELJBN)
	{
		return ((::HFLECJCLMOM(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHENHDCMJII_EFHLPNINFFF_OFFSET))(this, ONFHHJELJBN);
	}
};
