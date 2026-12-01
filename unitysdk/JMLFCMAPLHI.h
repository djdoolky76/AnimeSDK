#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGLKMBLGENB.h"
#include "unitysdk/System/Object.h"

class IJOGNIELACK;
class MBEPEBFDHGC;
class NKANHBAFFPA;
namespace System { class Exception; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Net::Sockets { class Socket; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define JMLFCMAPLHI_DKBFDHIGJMB_OFFSET UNITYSDK_OFFSET(0x1A0B5A20)
#define JMLFCMAPLHI_EMDNJGMGPLD_OFFSET UNITYSDK_OFFSET(0x1A0B5890)
#define JMLFCMAPLHI_FCCMFPDIHLK_OFFSET UNITYSDK_OFFSET(0x1A0B62E0)
#define JMLFCMAPLHI_KEILJAGOGCB_OFFSET UNITYSDK_OFFSET(0x1A0B63C0)
#define JMLFCMAPLHI_KLOAHCFEKPP_OFFSET UNITYSDK_OFFSET(0x1A0B5D00)
#define JMLFCMAPLHI_MPEABFNEAGN_OFFSET UNITYSDK_OFFSET(0x1A0B5750)
#define JMLFCMAPLHI_OGFPHHDALLH_OFFSET UNITYSDK_OFFSET(0x1A0B5CB0)
#define JMLFCMAPLHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B5640)

inline static constexpr unsigned int JMLFCMAPLHI_TypeDefinitionIndex = 86389;

class JMLFCMAPLHI : public ::System::Object
{
public:
	::System::Net::Sockets::Socket* EDFAEHFFHEH; // 0x10
	::IJOGNIELACK* FBDJKKGPMCG; // 0x18
	::System::Collections::Generic::Queue_1<::System::Object*>* FNDCDMGHGEB; // 0x20
	::NKANHBAFFPA* EMAPGCFGAMN; // 0x28
	::System::Boolean NPDJMLAEMMM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLFCMAPLHI__CTOR_OFFSET))(this);
	}

	::System::Void MPEABFNEAGN(::MBEPEBFDHGC* BCEPDKEODDN, ::System::Action_1<::System::Int32>* KCMFEBHGDBH)
	{
		return ((::System::Void(*)(::PVOID, ::MBEPEBFDHGC*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_MPEABFNEAGN_OFFSET))(this, BCEPDKEODDN, KCMFEBHGDBH);
	}

	::System::Void DKBFDHIGJMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_DKBFDHIGJMB_OFFSET))(this);
	}

	::System::Void OGFPHHDALLH(::System::Net::Sockets::Socket* JAOFMFEDDJF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::Socket*))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_OGFPHHDALLH_OFFSET))(this, JAOFMFEDDJF);
	}

	::System::Void KLOAHCFEKPP(::System::Object* HNCJDLDAJNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_KLOAHCFEKPP_OFFSET))(this, HNCJDLDAJNM);
	}

	::System::Void EMDNJGMGPLD(::MBEPEBFDHGC* BCEPDKEODDN, ::System::Action_2<::System::Int32, ::System::Exception*>* IBMFCDDPEBO)
	{
		return ((::System::Void(*)(::PVOID, ::MBEPEBFDHGC*, ::System::Action_2<::System::Int32, ::System::Exception*>*))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_EMDNJGMGPLD_OFFSET))(this, BCEPDKEODDN, IBMFCDDPEBO);
	}

	::System::Threading::Tasks::Task_1<::System::Int32>* FCCMFPDIHLK(::System::Net::Sockets::Socket* EDFAEHFFHEH, ::NKANHBAFFPA* KLLCKNNPCLF)
	{
		return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::System::Net::Sockets::Socket*, ::NKANHBAFFPA*))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_FCCMFPDIHLK_OFFSET))(this, EDFAEHFFHEH, KLLCKNNPCLF);
	}

	::System::Void KEILJAGOGCB(::KGLKMBLGENB JGMOMFBFDHH)
	{
		return ((::System::Void(*)(::PVOID, ::KGLKMBLGENB))((::PBYTE)hIl2Cpp + JMLFCMAPLHI_KEILJAGOGCB_OFFSET))(this, JGMOMFBFDHH);
	}
};
