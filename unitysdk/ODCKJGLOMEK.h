#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKFDEFCKMH.h"

class PCLJFJHPCBL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ODCKJGLOMEK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E0CDF40)
#define ODCKJGLOMEK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E0CE1D0)
#define ODCKJGLOMEK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E0CE150)
#define ODCKJGLOMEK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E0CE270)
#define ODCKJGLOMEK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E0CDF00)
#define ODCKJGLOMEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0CE220)

inline static constexpr unsigned int ODCKJGLOMEK_TypeDefinitionIndex = 11739;

class ODCKJGLOMEK
{
public:
	::GCKFDEFCKMH KCEHKENCMFF; // 0x20
	::Il2CppArray<::PCLJFJHPCBL*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCKJGLOMEK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCKJGLOMEK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + ODCKJGLOMEK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCKJGLOMEK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCKJGLOMEK_HLAKNAIHFME_OFFSET))(this);
	}

	::PCLJFJHPCBL* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PCLJFJHPCBL*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ODCKJGLOMEK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
