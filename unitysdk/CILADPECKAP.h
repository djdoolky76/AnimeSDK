#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HFLECJCLMOM.h"
#include "unitysdk/MoleMole/BubbleSpeakerPair.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CILADPECKAP_EHJEJEFEILA_OFFSET UNITYSDK_OFFSET(0x199E0EA0)
#define CILADPECKAP_JCGLBLGLHJG_OFFSET UNITYSDK_OFFSET(0x199E0D70)
#define CILADPECKAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x199E0B70)
#define CILADPECKAP__CTOR_OFFSET UNITYSDK_OFFSET(0x199E0980)

inline static constexpr unsigned int CILADPECKAP_TypeDefinitionIndex = 69540;

class CILADPECKAP : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* AFAAPMOIMKD; // 0x10

	::System::Void _ctor(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* CFBJCKNBIMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>*))((::PBYTE)hIl2Cpp + CILADPECKAP__CTOR_OFFSET))(this, CFBJCKNBIMK);
	}

	::System::Void _ctor_1(::System::Collections::Generic::List_1<::MoleMole::BubbleSpeakerPair>* LJPGACFAJKI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::BubbleSpeakerPair>*))((::PBYTE)hIl2Cpp + CILADPECKAP__CTOR_1_OFFSET))(this, LJPGACFAJKI);
	}

	::HFLECJCLMOM JCGLBLGLHJG(::System::String* COKOGJONJJG)
	{
		return ((::HFLECJCLMOM(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CILADPECKAP_JCGLBLGLHJG_OFFSET))(this, COKOGJONJJG);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HFLECJCLMOM>* EHJEJEFEILA()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HFLECJCLMOM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CILADPECKAP_EHJEJEFEILA_OFFSET))(this);
	}
};
