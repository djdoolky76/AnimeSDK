#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO;
class PPKPJJMLIHG;
namespace MoleMole { class UIUrbanMapTipsWidgetContext; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAJMPCJJGKO_AJLHMMGFKMF_DOBCGIJHFFC_OFFSET UNITYSDK_OFFSET(0x1773D300)
#define FAJMPCJJGKO_AJLHMMGFKMF_IMMHOFNHHGA_OFFSET UNITYSDK_OFFSET(0x1773D6A0)
#define FAJMPCJJGKO_AJLHMMGFKMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1773D2F0)

inline static constexpr unsigned int FAJMPCJJGKO_AJLHMMGFKMF_TypeDefinitionIndex = 90144;

class FAJMPCJJGKO_AJLHMMGFKMF : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapTipsWidgetContext* JFOCNGJBBPF; // 0x10
	::System::Action_1<::PPKPJJMLIHG*>* DKNPACKFMGM; // 0x18
	::FAJMPCJJGKO* FNBOEMNMCMG; // 0x20
	::System::UInt32 GFMJHCGMEEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_AJLHMMGFKMF__CTOR_OFFSET))(this);
	}

	::System::Void DOBCGIJHFFC(::System::Collections::Generic::List_1<::System::UInt32>* EFLDMFCPIEJ, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* GOPIEPILDJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_AJLHMMGFKMF_DOBCGIJHFFC_OFFSET))(this, EFLDMFCPIEJ, GOPIEPILDJH);
	}

	::System::Void IMMHOFNHHGA(::PPKPJJMLIHG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::PPKPJJMLIHG*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_AJLHMMGFKMF_IMMHOFNHHGA_OFFSET))(this, KGJJFADDCOI);
	}
};
