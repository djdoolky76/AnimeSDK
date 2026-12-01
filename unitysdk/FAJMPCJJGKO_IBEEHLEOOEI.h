#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO_KAMONOMEBFL;
class LKPKAOKDFFN;
class PPKPJJMLIHG;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAJMPCJJGKO_IBEEHLEOOEI_KEJKMNKKMJC_OFFSET UNITYSDK_OFFSET(0x16C980E0)
#define FAJMPCJJGKO_IBEEHLEOOEI_MHFPFLDLAHJ_OFFSET UNITYSDK_OFFSET(0x16C97C50)
#define FAJMPCJJGKO_IBEEHLEOOEI__CTOR_OFFSET UNITYSDK_OFFSET(0x16C97C40)

inline static constexpr unsigned int FAJMPCJJGKO_IBEEHLEOOEI_TypeDefinitionIndex = 90120;

class FAJMPCJJGKO_IBEEHLEOOEI : public ::System::Object
{
public:
	::System::Action_1<::PPKPJJMLIHG*>* KMECDLDDEBF; // 0x10
	::LKPKAOKDFFN* JIBDKNGEHIE; // 0x18
	::FAJMPCJJGKO_KAMONOMEBFL* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_IBEEHLEOOEI__CTOR_OFFSET))(this);
	}

	::System::Void MHFPFLDLAHJ(::PPKPJJMLIHG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::PPKPJJMLIHG*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_IBEEHLEOOEI_MHFPFLDLAHJ_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void KEJKMNKKMJC(::System::Collections::Generic::List_1<::System::UInt32>* EFLDMFCPIEJ, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* GOPIEPILDJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_IBEEHLEOOEI_KEJKMNKKMJC_OFFSET))(this, EFLDMFCPIEJ, GOPIEPILDJH);
	}
};
