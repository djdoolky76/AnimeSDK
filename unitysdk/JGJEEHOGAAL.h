#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBKOKMGOEBE.h"

class OLOMDGDAAOB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JGJEEHOGAAL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18249D40)
#define JGJEEHOGAAL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18249FD0)
#define JGJEEHOGAAL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18249F50)
#define JGJEEHOGAAL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1824A070)
#define JGJEEHOGAAL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18249D00)
#define JGJEEHOGAAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1824A020)

inline static constexpr unsigned int JGJEEHOGAAL_TypeDefinitionIndex = 13560;

class JGJEEHOGAAL
{
public:
	::Il2CppArray<::OLOMDGDAAOB*>* LHGKCHCNPEH; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x30
	::BBKOKMGOEBE KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJEEHOGAAL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJEEHOGAAL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JGJEEHOGAAL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJEEHOGAAL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJEEHOGAAL_HLAKNAIHFME_OFFSET))(this);
	}

	::OLOMDGDAAOB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OLOMDGDAAOB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGJEEHOGAAL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
