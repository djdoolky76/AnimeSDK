#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEGKICPFLAE;
class IAPACMAKGAN;
class MJAOEDNOOHE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define GJLNEFJLOOL_BMCGKCMOKDN_OFFSET UNITYSDK_OFFSET(0x20ADC0C0)
#define GJLNEFJLOOL_CIPCPOBCGOM_OFFSET UNITYSDK_OFFSET(0x20ADB1B0)
#define GJLNEFJLOOL_FBBPODJLGJN_OFFSET UNITYSDK_OFFSET(0x20ADBA10)
#define GJLNEFJLOOL_GBNFDJBCPKF_OFFSET UNITYSDK_OFFSET(0x20ADB570)
#define GJLNEFJLOOL_HOPMCJFJGGL_OFFSET UNITYSDK_OFFSET(0x20ADC0B0)
#define GJLNEFJLOOL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x20ADC680)
#define GJLNEFJLOOL_NFNPDHJMOEB_OFFSET UNITYSDK_OFFSET(0x20ADAAE0)
#define GJLNEFJLOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x20ADAAD0)

inline static constexpr unsigned int GJLNEFJLOOL_TypeDefinitionIndex = 29784;

class GJLNEFJLOOL : public ::System::Object
{
public:
	::EEGKICPFLAE* EOMDINCAAND; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJLNEFJLOOL__CTOR_OFFSET))(this);
	}

	::System::Boolean NFNPDHJMOEB(::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HIIKNHCPFMH, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HNMJIJFIGII)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + GJLNEFJLOOL_NFNPDHJMOEB_OFFSET))(this, HIIKNHCPFMH, HNMJIJFIGII);
	}

	::EEGKICPFLAE* HOPMCJFJGGL()
	{
		return ((::EEGKICPFLAE*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJLNEFJLOOL_HOPMCJFJGGL_OFFSET))(this);
	}

	::System::Boolean GBNFDJBCPKF(::IAPACMAKGAN* HFJFNEFBIKP, ::System::Collections::Generic::Stack_1<::IAPACMAKGAN*>* NBKGBHFHBBH, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HNMJIJFIGII)
	{
		return ((::System::Boolean(*)(::PVOID, ::IAPACMAKGAN*, ::System::Collections::Generic::Stack_1<::IAPACMAKGAN*>*, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + GJLNEFJLOOL_GBNFDJBCPKF_OFFSET))(this, HFJFNEFBIKP, NBKGBHFHBBH, HNMJIJFIGII);
	}

	::MJAOEDNOOHE* BMCGKCMOKDN(::System::String* LAKPJNFKFBM)
	{
		return ((::MJAOEDNOOHE*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GJLNEFJLOOL_BMCGKCMOKDN_OFFSET))(this, LAKPJNFKFBM);
	}

	::System::Boolean FBBPODJLGJN(::System::Collections::Generic::Stack_1<::IAPACMAKGAN*>* NBKGBHFHBBH, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HNMJIJFIGII)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Stack_1<::IAPACMAKGAN*>*, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + GJLNEFJLOOL_FBBPODJLGJN_OFFSET))(this, NBKGBHFHBBH, HNMJIJFIGII);
	}

	::System::Void KBMCCJFGBFI(::EEGKICPFLAE* EOMDINCAAND)
	{
		return ((::System::Void(*)(::PVOID, ::EEGKICPFLAE*))((::PBYTE)hIl2Cpp + GJLNEFJLOOL_KBMCCJFGBFI_OFFSET))(this, EOMDINCAAND);
	}

	::System::Boolean CIPCPOBCGOM(::System::Collections::Generic::Stack_1<::IAPACMAKGAN*>* NBKGBHFHBBH, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>* HNMJIJFIGII)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Stack_1<::IAPACMAKGAN*>*, ::System::Collections::Generic::List_1<::IAPACMAKGAN*>*))((::PBYTE)hIl2Cpp + GJLNEFJLOOL_CIPCPOBCGOM_OFFSET))(this, NBKGBHFHBBH, HNMJIJFIGII);
	}
};
