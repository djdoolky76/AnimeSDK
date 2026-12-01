#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/FJNGMPPFJMM_CCOLCDNOMCE.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FJNGMPPFJMM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x16038870)
#define FJNGMPPFJMM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x16038660)
#define FJNGMPPFJMM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x16038900)
#define FJNGMPPFJMM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x16038730)
#define FJNGMPPFJMM__CCTOR_OFFSET UNITYSDK_OFFSET(0x160386B0)
#define FJNGMPPFJMM__CTOR_OFFSET UNITYSDK_OFFSET(0x160387E0)

inline static constexpr unsigned int FJNGMPPFJMM_TypeDefinitionIndex = 44670;

class FJNGMPPFJMM : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x221; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* IPJPBINCCFO; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* LKBOOKACNCJ; // 0x58
	::System::Boolean FEECPFHNCFA; // 0x60
	::System::Byte _padding0[0x3];
	::FJNGMPPFJMM_CCOLCDNOMCE IDHKCLCPPFK; // 0x64

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FJNGMPPFJMM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNGMPPFJMM__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNGMPPFJMM_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNGMPPFJMM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJNGMPPFJMM_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::FJNGMPPFJMM* GNKOMIEMKDG()
	{
		return ((::FJNGMPPFJMM*(*)())((::PBYTE)hIl2Cpp + FJNGMPPFJMM_GNKOMIEMKDG_OFFSET))();
	}
};
