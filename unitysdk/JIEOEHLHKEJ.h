#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHIEPDAFAIJ.h"

class INMHFFLJKNJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JIEOEHLHKEJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158C1380)
#define JIEOEHLHKEJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158C1610)
#define JIEOEHLHKEJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158C1590)
#define JIEOEHLHKEJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158C16B0)
#define JIEOEHLHKEJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158C1340)
#define JIEOEHLHKEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x158C1660)

inline static constexpr unsigned int JIEOEHLHKEJ_TypeDefinitionIndex = 16355;

class JIEOEHLHKEJ
{
public:
	::NHIEPDAFAIJ KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::INMHFFLJKNJ*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIEOEHLHKEJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIEOEHLHKEJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JIEOEHLHKEJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIEOEHLHKEJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIEOEHLHKEJ_HLAKNAIHFME_OFFSET))(this);
	}

	::INMHFFLJKNJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::INMHFFLJKNJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JIEOEHLHKEJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
