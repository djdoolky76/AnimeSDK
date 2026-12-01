#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJMFLOHPNPM.h"

class BPLEALOIPHM;
class IABIKGFELJD;
class OKMJAIHDEFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ACHLEONEOFD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CF70E30)
#define ACHLEONEOFD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CF710E0)
#define ACHLEONEOFD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CF71040)
#define ACHLEONEOFD_KDJJKPCKFGO_OFFSET UNITYSDK_OFFSET(0x1CF71250)
#define ACHLEONEOFD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CF70DF0)
#define ACHLEONEOFD_PNHFKNEAEDE_OFFSET UNITYSDK_OFFSET(0x1CF71180)
#define ACHLEONEOFD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF71130)

inline static constexpr unsigned int ACHLEONEOFD_TypeDefinitionIndex = 13415;

class ACHLEONEOFD
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::IABIKGFELJD*>*>* CJEKJOKGPAH; // 0x28
	::JJMFLOHPNPM KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::Il2CppArray<::BPLEALOIPHM*>* LHGKCHCNPEH; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLEONEOFD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLEONEOFD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ACHLEONEOFD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLEONEOFD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLEONEOFD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::IABIKGFELJD*>* PNHFKNEAEDE(::OKMJAIHDEFI* MFHIEHEPABP)
	{
		return ((::System::Collections::Generic::List_1<::IABIKGFELJD*>*(*)(::PVOID, ::OKMJAIHDEFI*))((::PBYTE)hIl2Cpp + ACHLEONEOFD_PNHFKNEAEDE_OFFSET))(this, MFHIEHEPABP);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::IABIKGFELJD*>*>* KDJJKPCKFGO()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::IABIKGFELJD*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHLEONEOFD_KDJJKPCKFGO_OFFSET))(this);
	}
};
