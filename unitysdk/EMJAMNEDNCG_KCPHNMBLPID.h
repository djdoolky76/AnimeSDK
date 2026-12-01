#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MKDOAGJEFNF.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMJAMNEDNCG_KCPHNMBLPID_DHPKEFGMLHM_OFFSET UNITYSDK_OFFSET(0x17310BB0)
#define EMJAMNEDNCG_KCPHNMBLPID_NIIECDJKDKJ_OFFSET UNITYSDK_OFFSET(0x17310B70)
#define EMJAMNEDNCG_KCPHNMBLPID_NPJBJEFAAGL_OFFSET UNITYSDK_OFFSET(0x17310BA0)
#define EMJAMNEDNCG_KCPHNMBLPID__CTOR_OFFSET UNITYSDK_OFFSET(0x17310B60)

inline static constexpr unsigned int EMJAMNEDNCG_KCPHNMBLPID_TypeDefinitionIndex = 58291;

class EMJAMNEDNCG_KCPHNMBLPID : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Double>* ANAFEBODOKA; // 0x10
	::System::Double HPILIAKKAAI; // 0x18
	::System::Boolean BJCIFNOEJLJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KCPHNMBLPID__CTOR_OFFSET))(this);
	}

	::System::Void NIIECDJKDKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KCPHNMBLPID_NIIECDJKDKJ_OFFSET))(this);
	}

	::System::Boolean NPJBJEFAAGL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KCPHNMBLPID_NPJBJEFAAGL_OFFSET))(this);
	}

	::System::Void DHPKEFGMLHM(::MKDOAGJEFNF FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::MKDOAGJEFNF))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_KCPHNMBLPID_DHPKEFGMLHM_OFFSET))(this, FCHGCOHPANN);
	}
};
